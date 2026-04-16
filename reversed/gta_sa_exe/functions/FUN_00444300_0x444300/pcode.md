# P-code Listing: `FUN_00444300`

> **Function:** `FUN_00444300` | **Entry:** `0x444300` | **Total ops:** 261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00443b00` | `0x443b00` | — | [method.md](../FUN_00443b00_0x443b00/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00583820` | `0x583820` | — | [method.md](../FUN_00583820_0x583820/method.md) | No |
| `FUN_00583d70` | `0x583d70` | — | [method.md](../FUN_00583d70_0x583d70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[4] | int[4 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x444303` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443b00, 8)` | Direct function call |
| 1 | `0x444303` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x444303` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x444303` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x444303` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x444303` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x444303` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x444303` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x444303` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x444303` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x444303` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x444303` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x444303` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x444308` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x44430a` | **CBRANCH** | `` | `(ram, 0x44444e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x444325` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x44432a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100000bc, 4), (const, 0x1,...` | Direct function call |
| 17 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x44432a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x44432a` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x44432a` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x44432a` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x44432a` | **COPY** | `(unique, 0x100000bc, 4)` | `(const, 0x859900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x444330` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 31 | `0x444330` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x444330` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x444330` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x444330` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x444330` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x444330` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x444330` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x444330` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x444330` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x444330` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x444330` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x444330` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x444335` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x44433c` | **COPY** | `(ram, 0x96ab4c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x444346` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 46 | `0x444346` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x444346` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x444346` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x444346` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x444346` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x444346` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x444346` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x444346` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x444346` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x444346` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x444346` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x444346` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x44437b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 59 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x44437b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x44437b` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x44437b` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x44437b` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x44438c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (ram, 0x96ab84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x44438c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x44438c` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x8d1344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x444399` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (ram, 0x96ab84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x444399` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x444399` | **PIECE** | `(unique, 0x100000b2, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 77 | `0x444399` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x8d1350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x44439f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4), (ram, 0x96ab84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x44439f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x44439f` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x8d135c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x4443a9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000b4, 3)` | Zero-extend integer to a larger bit-width |
| 82 | `0x4443a9` | **PIECE** | `(unique, 0x100000b4, 3)` | `(unique, 0x100000b2, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 83 | `0x4443b0` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 84 | `0x4443b3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x4443d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x583820, 8), (const, 0x4, 4), (ram, 0x96abc8, 4), ...` | Direct function call |
| 86 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(register, 0x0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4443d5` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4443d5` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4443d5` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4443d5` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4443d5` | **COPY** | `(unique, 0x100000b8, 4)` | `(const, 0x8598f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4443ed` | **BRANCHIND** | `` | `(ram, 0x96ab84, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 100 | `0x4443f4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4443f6` | **BRANCH** | `` | `(ram, 0x444402, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x4443f8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4443fa` | **BRANCH** | `` | `(ram, 0x444402, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x4443fc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4443fe` | **BRANCH** | `` | `(ram, 0x444402, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x444400` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x444402` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x444403` | **CALL** | `` | `(ram, 0x583d70, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 109 | `0x444403` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x444403` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x444403` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x444403` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x444403` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x444403` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x444403` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x444403` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(register, 0x0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x444403` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x444403` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x444403` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x444403` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x44440d` | **COPY** | `(ram, 0x96ab92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x444414` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(ram, 0x96ab8c, 4), (const, 0xf, 4)` | Integer addition |
| 123 | `0x444414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x444414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x444417` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 126 | `0x44441d` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 127 | `0x444420` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(ram, 0x96ab8c, 4), (const, 0xf, 4)` | Integer addition |
| 128 | `0x444420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 129 | `0x444420` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x444420` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x444420` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x444420` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x444420` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x444420` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x444420` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x444420` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x444420` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x444420` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x444420` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x444420` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x444420` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x444429` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(ram, 0x96ab8c, 4), (const, 0xb, 4)` | Integer addition |
| 143 | `0x444429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 144 | `0x444429` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x444429` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x444429` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x444429` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x444429` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x444429` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x444429` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x444429` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x444429` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x444429` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x444429` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x444429` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x444429` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x444432` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(ram, 0x96ab8c, 4), (const, 0xc, 4)` | Integer addition |
| 158 | `0x444432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x444432` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x444432` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x444432` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x444432` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x444432` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x444432` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x444432` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x444432` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x444432` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x444432` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x444432` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x444432` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x444432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x44443c` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(ram, 0x96ab8c, 4), (const, 0xd, 4)` | Integer addition |
| 173 | `0x44443c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x44443c` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x44443c` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x44443c` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x44443c` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x44443c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x444446` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(ram, 0x96ab8c, 4), (const, 0xe, 4)` | Integer addition |
| 188 | `0x444446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa0, 1)` | Store value to memory address |
| 189 | `0x444446` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x444446` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x444446` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x444446` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x444446` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x444446` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x444446` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x444446` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x444446` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x444446` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x444446` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x444446` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x444446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x44444d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 203 | `0x44444d` | **COPY** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4)` | Direct copy/assignment of a value |
| 204 | `0x44444d` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 205 | `0x44444d` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 206 | `0x44444d` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4)` | Direct copy/assignment of a value |
| 207 | `0x44444d` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 208 | `0x44444d` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 209 | `0x44444d` | **COPY** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| 210 | `0x44444d` | **COPY** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4)` | Direct copy/assignment of a value |
| 211 | `0x44444d` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 212 | `0x44444d` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 213 | `0x44444d` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 214 | `0x44444d` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x44444e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 216 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x44444e` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x44444e` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x44444e` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x44444e` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x444473` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 229 | `0x444473` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x444473` | **INDIRECT** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x444473` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x444473` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x444473` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x444473` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x444473` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x444473` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x444473` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x444473` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x444473` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x444473` | **INDIRECT** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x444473` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x444478` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 243 | `0x44447e` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 244 | `0x444482` | **CBRANCH** | `` | `(ram, 0x44448a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x444484` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000ae, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x44448a` | **COPY** | `(ram, 0x96ab48, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 247 | `0x44448a` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x444493` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x444493` | **COPY** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4)` | Direct copy/assignment of a value |
| 250 | `0x444493` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 251 | `0x444493` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 252 | `0x444493` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4)` | Direct copy/assignment of a value |
| 253 | `0x444493` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 254 | `0x444493` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 255 | `0x444493` | **COPY** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| 256 | `0x444493` | **COPY** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4)` | Direct copy/assignment of a value |
| 257 | `0x444493` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 258 | `0x444493` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 259 | `0x444493` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 260 | `0x444493` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |