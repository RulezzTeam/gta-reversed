_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079753c`

> **Function:** `FUN_0079753c` | **Entry:** `0x79753c` | **Total ops:** 1116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00792ec5` | `0x792ec5` | — | [method.md](../FUN_00792ec5_0x792ec5/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00795267` | `0x795267` | — | [method.md](../FUN_00795267_0x795267/method.md) | No |
| `FUN_0079753c` | `0x79753c` | — | [method.md](../FUN_0079753c_0x79753c/method.md) | No |
| `FUN_00793005` | `0x793005` | — | [method.md](../FUN_00793005_0x793005/method.md) | No |
| `FUN_00794e2a` | `0x794e2a` | — | [method.md](../FUN_00794e2a_0x794e2a/method.md) | No |
| `FUN_00794f4f` | `0x794f4f` | — | [method.md](../FUN_00794f4f_0x794f4f/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `FUN_00825dda` | `0x825dda` | — | [method.md](../FUN_00825dda_0x825dda/method.md) | No |
| `FUN_00794fac` | `0x794fac` | — | [method.md](../FUN_00794fac_0x794fac/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| double * | double | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79753c` | **COPY** | `(unique, 0x10000611, 4)` | `(unique, 0x1000066d, 4)` | Direct copy/assignment of a value |
| 1 | `0x79753c` | **CAST** | `(unique, 0x1000066d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x797547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x79754c` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x797552` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x10000671, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x797552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x797552` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 7 | `0x797552` | **CAST** | `(unique, 0x10000671, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x797552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x797556` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x79755c` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000679, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x79755c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x79755c` | **CAST** | `(unique, 0x10000679, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x79755c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x79755f` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x10000681, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x79755f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x79755f` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 17 | `0x79755f` | **CAST** | `(unique, 0x10000681, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x79755f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x797569` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(unique, 0x10000689, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x797569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x797569` | **CAST** | `(unique, 0x10000689, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x797569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x79756c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792ec5, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 24 | `0x79756c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x79756c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x79756c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x79756c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x79756c` | **COPY** | `(unique, 0x10000615, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x797571` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer subtraction |
| 30 | `0x797571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x797573` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x797579` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(unique, 0x10000691, 4), (const, 0x1c, 4)` | Integer addition |
| 33 | `0x797579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x797579` | **CAST** | `(unique, 0x10000691, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x797579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x79757f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 37 | `0x79757f` | **CBRANCH** | `` | `(ram, 0x7975b3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x797584` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 39 | `0x797584` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x79758d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x13, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 41 | `0x79758d` | **CBRANCH** | `` | `(ram, 0x7975b3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x797592` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 43 | `0x797592` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x797598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x79759b` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7975a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x7975a4` | **CBRANCH** | `` | `(ram, 0x79762e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7975aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x7975ad` | **CBRANCH** | `` | `(ram, 0x797d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7975b3` | **INT_ADD** | `(unique, 0x1000069d, 4)` | `(unique, 0x10000699, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x7975b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7975b3` | **CAST** | `(unique, 0x10000699, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x7975b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7975b6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7975b9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7975bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x7975bd` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7975c0` | **INT_ZEXT** | `(unique, 0x100006a1, 8)` | `(stack, 0xffffffffffffffe0, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x7975c0` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x100006a1, 8)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7975c3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7975c6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7975c9` | **INT_ZEXT** | `(unique, 0x100006a9, 8)` | `(stack, 0xffffffffffffffe8, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x7975c9` | **CAST** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7975cc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7975cf` | **CBRANCH** | `` | `(ram, 0x7975f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7975cf` | **COPY** | `(unique, 0x10000639, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7975d1` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x7975d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7975d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 70 | `0x7975d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7975d5` | **CBRANCH** | `` | `(ram, 0x7975f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7975d9` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x7975d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7975d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7975dc` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x7975dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7975dc` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 78 | `0x7975dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7975e0` | **PIECE** | `(unique, 0x100006bd, 8)` | `(register, 0x0, 4), (unique, 0x10000615, 4)` | Concatenate two values into a larger one |
| 80 | `0x7975e0` | **CAST** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x100006bd, 8)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7975e3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x7975ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x7975ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000659, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7975ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7975ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7975ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7975ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7975ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7975ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7975ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7975ea` | **COPY** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7975ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7975f5` | **CBRANCH** | `` | `(ram, 0x797624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7975f5` | **COPY** | `(unique, 0x10000641, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7975f7` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x100006c5, 4), (const, 0x24, 4)` | Integer addition |
| 96 | `0x7975f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7975f7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000639, 4), (unique, 0x10000639, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7975f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7975f7` | **CAST** | `(unique, 0x100006c5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x7975f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7975fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x7975fc` | **CBRANCH** | `` | `(ram, 0x79763f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7975fc` | **COPY** | `(unique, 0x10000645, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7975fe` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x7975fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7975fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 114 | `0x7975fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x797602` | **CBRANCH** | `` | `(ram, 0x79763f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x797606` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x797606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x797606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x797609` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x797609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x797609` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 122 | `0x797609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x797610` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x797614` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x797614` | **PIECE** | `(unique, 0x100006d9, 8)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 126 | `0x797614` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x797617` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 128 | `0x797617` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x797617` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x797617` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x797617` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x797617` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x797617` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x797617` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x797617` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x79761c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x797622` | **CBRANCH** | `` | `(ram, 0x79763f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 138 | `0x797622` | **COPY** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x797635` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x795267, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 140 | `0x79763f` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x100006e1, 4), (const, 0x28, 4)` | Integer addition |
| 141 | `0x79763f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x79763f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x79763f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000645, 4), (unique, 0x10000645, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x79763f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x79763f` | **CAST** | `(unique, 0x100006e1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 153 | `0x79763f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x797643` | **CBRANCH** | `` | `(ram, 0x79766e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x797645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x797647` | **CBRANCH** | `` | `(ram, 0x797662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 157 | `0x797647` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x797650` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8)` | Direct function call |
| 159 | `0x797650` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x797650` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x797650` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x797650` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x797650` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x797650` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x797650` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x797650` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x797657` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 168 | `0x797659` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x79765f` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x79765f` | **COPY** | `(unique, 0x10000669, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x79766e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x797670` | **CBRANCH** | `` | `(ram, 0x79768a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 173 | `0x797670` | **COPY** | `(unique, 0x1000065d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x79767b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8)` | Direct function call |
| 175 | `0x79767b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x79767b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x79767b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x79767b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x79767b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x79767b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x79767b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x79767b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x797682` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 184 | `0x797684` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x79768a` | **INT_NOTEQUAL** | `(unique, 0x100005ac, 1)` | `(unique, 0x100005d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x79768c` | **CBRANCH** | `` | `(ram, 0x7976a4, 1), (unique, 0x100005ac, 1)` | Conditional branch based on boolean condition |
| 187 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005b1, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005b5, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005b9, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005c1, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005c9, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005cd, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005d1, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x79768c` | **MULTIEQUAL** | `(unique, 0x100005d6, 4)` | `(unique, 0x1000065d, 4), (unique, 0x1000065d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x797695` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8)` | Direct function call |
| 197 | `0x797695` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005ad, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x797695` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005b1, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x797695` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b5, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x797695` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x100005b9, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x797695` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x100005c1, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x797695` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005c9, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x797695` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005cd, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x797695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005d1, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x79769c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 206 | `0x79769e` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x7976a4` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(unique, 0x100006e9, 4), (const, 0x1c, 4)` | Integer addition |
| 208 | `0x7976a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005ad, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005b1, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b5, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x100005b9, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0x100005c1, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005c9, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005cd, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7976a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005d1, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7976a4` | **COPY** | `(unique, 0x10000619, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 218 | `0x7976a4` | **CAST** | `(unique, 0x100006e9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 219 | `0x7976a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7976a9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 221 | `0x7976ab` | **CBRANCH** | `` | `(ram, 0x797aac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7976ab` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 223 | `0x7976b6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 224 | `0x7976b6` | **CBRANCH** | `` | `(ram, 0x7978e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7976b6` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 226 | `0x7976bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x7976bf` | **CBRANCH** | `` | `(ram, 0x797853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7976c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x7976c8` | **CBRANCH** | `` | `(ram, 0x797769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7976ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x7976d1` | **CBRANCH** | `` | `(ram, 0x797aac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7976da` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7976dd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x7976dd` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7976ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4), (const, 0x30, 4)` | Integer addition |
| 236 | `0x7976ec` | **CAST** | `(unique, 0x1000079d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7976f2` | **INT_MULT** | `(unique, 0x10000548, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 238 | `0x7976f2` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000548, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x7976fa` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100007a1, 4), (unique, 0x100007a5, 4)` | Integer subtraction |
| 240 | `0x7976fa` | **CAST** | `(unique, 0x100007a1, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 241 | `0x7976fa` | **CAST** | `(unique, 0x100007a5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7976fc` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x100007a9, 4)` | Integer subtraction |
| 243 | `0x7976fc` | **CAST** | `(unique, 0x100007a9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x797704` | **BRANCH** | `` | `(ram, 0x797709, 1)` | Unconditional jump to target address |
| 245 | `0x797704` | **COPY** | `(unique, 0x10000651, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x797709` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000651, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x797709` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x797709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x797709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x797709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x797709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x797709` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x797709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x797709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x79770d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100007ad, 4)` | Integer addition |
| 256 | `0x79770d` | **CAST** | `(unique, 0x100007ad, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x797710` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x797714` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793005, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 259 | `0x797714` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x797714` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x797714` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x797714` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x797714` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x797714` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x797714` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x79771b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 267 | `0x79771d` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x797726` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 269 | `0x797733` | **CBRANCH** | `` | `(ram, 0x797738, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 270 | `0x797733` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x797735` | **COPY** | `(unique, 0x10000621, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x797738` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000061d, 4), (unique, 0x10000621, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x797740` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100007b1, 4)` | Integer addition |
| 274 | `0x797740` | **CAST** | `(unique, 0x100007b1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x797743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 276 | `0x797743` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x797743` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x797743` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x797743` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x797743` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x797743` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x797743` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x79774a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 284 | `0x79774c` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x797752` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x797758` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x79775c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x79775f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| 289 | `0x79775f` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 290 | `0x797762` | **CBRANCH** | `` | `(ram, 0x797706, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x797769` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(unique, 0x10000781, 4), (const, 0x24, 4)` | Integer addition |
| 292 | `0x797769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x797769` | **CAST** | `(unique, 0x10000781, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 294 | `0x797769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x79776c` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x79776c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x79776c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x79776f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x797772` | **CBRANCH** | `` | `(ram, 0x7977dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x797777` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4), (const, 0x30, 4)` | Integer addition |
| 301 | `0x797777` | **CAST** | `(unique, 0x10000799, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x79777b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 303 | `0x79777f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x797783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794f4f, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 305 | `0x797783` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x797783` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x797783` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x797783` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x797783` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x797783` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x797783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x79778a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 313 | `0x79778c` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x797792` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x797796` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x79779a` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x7977a9` | **INT_MULT** | `(unique, 0x10000560, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0x7977a9` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000560, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x7977af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7977af` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7977af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x7977b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (stack, 0x8, 4), (register, 0x1c, 4),...` | Direct function call |
| 329 | `0x7977b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7977b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7977b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7977b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7977b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7977b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7977b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x7977be` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 337 | `0x7977c0` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x7977c6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 339 | `0x7977cc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 340 | `0x7977d0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x7977d3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 342 | `0x7977d6` | **CBRANCH** | `` | `(ram, 0x7977af, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x7977dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x7977df` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7977e5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7977e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x7977ef` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7977f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000078d, 4), (const, 0x30, 4)` | Integer addition |
| 349 | `0x7977f8` | **CAST** | `(unique, 0x1000078d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x7977fe` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 351 | `0x7977fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x7977fe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7977fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7977fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x797805` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 363 | `0x797809` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x79780d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794f4f, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 365 | `0x79780d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x79780d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x79780d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x79780d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x79780d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x79780d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x79780d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x797814` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 373 | `0x797816` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x797825` | **INT_MULT** | `(unique, 0x10000570, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x797825` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000570, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x79782d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| 377 | `0x79782d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x79782d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x79782d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x79782d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x79782d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x79782d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x79782d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x797834` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 385 | `0x797836` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x79783c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 387 | `0x797842` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 388 | `0x797846` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 389 | `0x797849` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 390 | `0x797849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x797849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x79784c` | **CBRANCH** | `` | `(ram, 0x7977fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x797856` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000775, 4), (const, 0x30, 4)` | Integer addition |
| 394 | `0x797856` | **CAST** | `(unique, 0x10000775, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x79785d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x797861` | **PIECE** | `(unique, 0x10000779, 8)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 397 | `0x797861` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x797864` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794f4f, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 399 | `0x797864` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x797864` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x797864` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x797864` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x797864` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x797864` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x797864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x797864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x79786b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 408 | `0x79786d` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x797876` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 410 | `0x79787a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| 411 | `0x79787a` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 412 | `0x79787d` | **CBRANCH** | `` | `(ram, 0x79789a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x79788d` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff8, 4), (regi...` | Direct function call |
| 414 | `0x79788d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x79788d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x79788d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x79788d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x79788d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x79788d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x79788d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x79788d` | **COPY** | `(unique, 0x1000053c, 4)` | `(const, 0x87ac14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x797895` | **BRANCH** | `` | `(ram, 0x797d14, 1)` | Unconditional jump to target address |
| | | | | | |
| 423 | `0x79789a` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x79789e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x7978a2` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x7978ae` | **INT_MULT** | `(unique, 0x1000057c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 427 | `0x7978ae` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000057c, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7978b3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7978b3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7978b3` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 434 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7978b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x7978bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (register, 0xc, 4), (register, 0x1c, ...` | Direct function call |
| 439 | `0x7978bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7978bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7978bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7978bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7978bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7978bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7978bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x7978c2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 447 | `0x7978c4` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x7978ca` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 449 | `0x7978d0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x7978d3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 451 | `0x7978d6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 452 | `0x7978d9` | **CBRANCH** | `` | `(ram, 0x7978b3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x7978e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x7978e2` | **CBRANCH** | `` | `(ram, 0x7979e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7978eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x7978ed` | **CBRANCH** | `` | `(ram, 0x79792b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7978f2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x7978f5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x7978f5` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7978fb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4), (const, 0x30, 4)` | Integer addition |
| 461 | `0x7978fb` | **CAST** | `(unique, 0x10000771, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x797901` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x797901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x797901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x797901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x797901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x797901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x797901` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x797901` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x797909` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 471 | `0x797909` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x797909` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x797909` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x797909` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x797909` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x797909` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x797909` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x797910` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 479 | `0x797912` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x797918` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 481 | `0x79791e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 482 | `0x797921` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 483 | `0x797924` | **CBRANCH** | `` | `(ram, 0x797901, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x79792b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x79792e` | **CBRANCH** | `` | `(ram, 0x79799f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x797930` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x1000072d, 4), (const, 0x14, 4)` | Integer addition |
| 487 | `0x797930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x797930` | **CAST** | `(unique, 0x1000072d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 489 | `0x797930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x797933` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 491 | `0x797933` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x797933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x797936` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 494 | `0x797936` | **CBRANCH** | `` | `(ram, 0x79799f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x797938` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x10000739, 4), (const, 0x18, 4)` | Integer addition |
| 496 | `0x797938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x797938` | **CAST** | `(unique, 0x10000739, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 498 | `0x797938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x79793b` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 500 | `0x79793b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x79793b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x79793e` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 503 | `0x79793e` | **CBRANCH** | `` | `(ram, 0x79799f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x797942` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x797945` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 506 | `0x797945` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x79794b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x79794b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x79794b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x79794b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x79794d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x79794f` | **CBRANCH** | `` | `(ram, 0x79798f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x797951` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000755, 4)` | Integer multiplication |
| 520 | `0x797951` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x797951` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x797951` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x797951` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x797951` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x797951` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x797951` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x797951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x797951` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x797951` | **CAST** | `(unique, 0x10000755, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x797955` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 531 | `0x79795c` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Integer addition |
| 532 | `0x79795c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x79795c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x79795f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000075d, 4)` | Integer multiplication |
| 535 | `0x79795f` | **CAST** | `(unique, 0x1000075d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x797963` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 537 | `0x797968` | **INT_MULT** | `(unique, 0x10000588, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 538 | `0x797968` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000588, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x79796b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 540 | `0x79796d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 541 | `0x797970` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 542 | `0x797978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 543 | `0x797978` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x797978` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x797978` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x797978` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x797978` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x797978` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x797978` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x79797f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 551 | `0x797981` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x797987` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(unique, 0x10000611, 4), (const, 0x18, 4)` | Integer addition |
| 553 | `0x797987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x797987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x79798a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 556 | `0x79798b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 557 | `0x79798d` | **CBRANCH** | `` | `(ram, 0x797951, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x79798f` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(unique, 0x10000765, 4), (const, 0x1, 4)` | Integer addition |
| 559 | `0x79798f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x79798f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x79798f` | **CAST** | `(unique, 0x10000765, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 568 | `0x79798f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x797995` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(unique, 0x10000611, 4), (const, 0x14, 4)` | Integer addition |
| 570 | `0x797995` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x797995` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 572 | `0x797995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x797998` | **CBRANCH** | `` | `(ram, 0x79794b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x7979a2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7979a5` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 576 | `0x7979a5` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x7979ae` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000745, 4), (const, 0x30, 4)` | Integer addition |
| 578 | `0x7979ae` | **CAST** | `(unique, 0x10000745, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x7979b1` | **PIECE** | `(unique, 0x10000749, 8)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 580 | `0x7979b1` | **CAST** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7979b7` | **COPY** | `(unique, 0x10000655, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x7979b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000655, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7979b9` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 587 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7979b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x7979bf` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000751, 4), (unique, 0x10000590, 4)` | Integer addition |
| 592 | `0x7979bf` | **INT_SUB** | `(unique, 0x10000590, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer subtraction |
| 593 | `0x7979bf` | **CAST** | `(unique, 0x10000751, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7979c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (register, 0x1c, 4), (unique, 0x6c00,...` | Direct function call |
| 595 | `0x7979c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7979c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7979c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7979c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7979c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7979c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7979c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x7979cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 603 | `0x7979cd` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x7979d3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 605 | `0x7979d9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 606 | `0x7979dc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 607 | `0x7979df` | **CBRANCH** | `` | `(ram, 0x7979b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7979e6` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(unique, 0x100006f1, 4), (const, 0x20, 4)` | Integer addition |
| 609 | `0x7979e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x7979e6` | **CAST** | `(unique, 0x100006f1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 611 | `0x7979e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x7979e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x7979eb` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x7979f1` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 615 | `0x7979f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x7979f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 617 | `0x7979f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x7979f5` | **CBRANCH** | `` | `(ram, 0x797a22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x7979f7` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 620 | `0x7979f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x7979fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 622 | `0x7979fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x7979fd` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x797a06` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000729, 4), (const, 0x30, 4)` | Integer addition |
| 625 | `0x797a06` | **CAST** | `(unique, 0x10000729, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x797a0e` | **CALL** | `` | `(ram, 0x794e2a, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| 627 | `0x797a0e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x797a0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x797a0e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x797a0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x797a0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x797a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x797a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x797a22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x797a24` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x797a2a` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 637 | `0x797a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x797a2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 639 | `0x797a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x797a2d` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x797a35` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 642 | `0x797a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x797a35` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x797a35` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x797a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x797a35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x797a38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 654 | `0x797a3a` | **CBRANCH** | `` | `(ram, 0x797a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x797a3c` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 656 | `0x797a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x797a3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 658 | `0x797a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x797a40` | **CBRANCH** | `` | `(ram, 0x797a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x797a42` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 661 | `0x797a42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x797a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 663 | `0x797a45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x797a48` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x797a4e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4), (const, 0x30, 4)` | Integer addition |
| 666 | `0x797a4e` | **CAST** | `(unique, 0x1000071d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x797a59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794e2a, 8), (stack, 0x8, 4), (register, 0x0, 4), ...` | Direct function call |
| 668 | `0x797a59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x797a59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x797a59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x797a59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x797a59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x797a59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x797a59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x797a60` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 676 | `0x797a62` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x797a68` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 678 | `0x797a6c` | **BRANCH** | `` | `(ram, 0x797a9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x797a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x797a70` | **CBRANCH** | `` | `(ram, 0x797a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x797a72` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 682 | `0x797a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x797a72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 684 | `0x797a72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)