# P-code Listing: `FUN_006178b0`

> **Function:** `FUN_006178b0` | **Entry:** `0x6178b0` | **Total ops:** 737

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_007eddc0` | `0x7eddc0` | — | [method.md](../FUN_007eddc0_0x7eddc0/method.md) | No |
| `FUN_007edd60` | `0x7edd60` | — | [method.md](../FUN_007edd60_0x7edd60/method.md) | No |
| `FUN_007edac0` | `0x7edac0` | — | [method.md](../FUN_007edac0_0x7edac0/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_00616cb0` | `0x616cb0` | — | [method.md](../FUN_00616cb0_0x616cb0/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_007eb5c0` | `0x7eb5c0` | — | [method.md](../FUN_007eb5c0_0x7eb5c0/method.md) | No |
| `FUN_007ebbb0` | `0x7ebbb0` | — | [method.md](../FUN_007ebbb0_0x7ebbb0/method.md) | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |
| `FUN_00617650` | `0x617650` | — | [method.md](../FUN_00617650_0x617650/method.md) | No |
| `FUN_00616cd0` | `0x616cd0` | — | [method.md](../FUN_00616cd0_0x616cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6178b8` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x6178b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6178b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6178bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x6178bd` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 5 | `0x6178bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6178bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6178c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6178c3` | **CBRANCH** | `` | `(ram, 0x617956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6178c9` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 10 | `0x6178c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6178c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6178cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6178ce` | **CBRANCH** | `` | `(ram, 0x617940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6178d0` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x6178d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6178d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6178d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6178d5` | **CBRANCH** | `` | `(ram, 0x6178df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6178d7` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x6178d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6178d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6178da` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 23 | `0x6178dd` | **BRANCH** | `` | `(ram, 0x6178e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x6178df` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6178e1` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 26 | `0x6178e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6178e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6178e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6178e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6178e7` | **CBRANCH** | `` | `(ram, 0x617929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6178ec` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 32 | `0x6178ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6178f0` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 34 | `0x6178f0` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6178f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6178f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6178f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6178f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6178f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x6178f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x6178f7` | **CBRANCH** | `` | `(ram, 0x617956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6178fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 61 | `0x6178fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x617903` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 63 | `0x617903` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x617903` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x617903` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x617903` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x617903` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x617903` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x61790c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x61790c` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x617911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 90 | `0x617911` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x617917` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 92 | `0x617917` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x617917` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 94 | `0x617917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x61791a` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 96 | `0x61791a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x61791a` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x61791a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x617921` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 100 | `0x617921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x617921` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 102 | `0x617921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x617924` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 104 | `0x617924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x617924` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x617924` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x617927` | **BRANCH** | `` | `(ram, 0x617956, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x617929` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x61792b` | **CBRANCH** | `` | `(ram, 0x617956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x61792e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 111 | `0x617932` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 112 | `0x617936` | **CALL** | `` | `(ram, 0x7edd60, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 113 | `0x617936` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x617936` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x617936` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x617936` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x617936` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x617936` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x61793e` | **BRANCH** | `` | `(ram, 0x617956, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x617940` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 136 | `0x617940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x617943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x617945` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 139 | `0x617945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x617948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x617948` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x61794a` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 143 | `0x61794a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x61794a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x61794d` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 146 | `0x61794d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x61794d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x617950` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 149 | `0x617950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x617950` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x617950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x617953` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 153 | `0x617953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x617953` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x617953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x617956` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 157 | `0x617956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x617956` | **MULTIEQUAL** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x617956` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x617956` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x617956` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x617956` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x617956` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x617956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x617959` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x61795d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 182 | `0x61795d` | **CBRANCH** | `` | `(ram, 0x617bfc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x617963` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 184 | `0x617963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x61796a` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 186 | `0x617970` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 187 | `0x617970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x617970` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x617970` | **MULTIEQUAL** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x617970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x617970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x617970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x617970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x617970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x617970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x617973` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x617973` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 213 | `0x617973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 214 | `0x617973` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x617976` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 216 | `0x617976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x617979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x61797b` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 219 | `0x61797b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x61797b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x61797e` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 222 | `0x61797e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x61797e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x61798d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x617993` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 226 | `0x617993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x617993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x617996` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 229 | `0x617996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x617996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x61799e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 232 | `0x6179a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x6179af` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 234 | `0x6179af` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6179af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6179af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6179af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6179af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6179af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6179b8` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 262 | `0x6179bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x6179c5` | **FLOAT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 264 | `0x6179cd` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb...` | Floating-point addition |
| | | | | | |
| 265 | `0x6179d7` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0x100000cb, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x6179df` | **FLOAT_SUB** | `(unique, 0x10000107, 4)` | `(unique, 0x100000ef, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x6179eb` | **FLOAT_SUB** | `(unique, 0x10000127, 4)` | `(unique, 0x1000011b, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x6179f3` | **CALL** | `(unique, 0x100003f0, 10)` | `(ram, 0x7edac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 269 | `0x6179f3` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000df, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000107, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000127, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000011b, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6179f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6179f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6179f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6179f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6179f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6179f3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6179f8` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3727c5ac, 4)` | P-code operation |
| | | | | | |
| 298 | `0x617a03` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 299 | `0x617a06` | **CBRANCH** | `` | `(ram, 0x617bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x617a0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x617a11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x617a16` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 303 | `0x617a16` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x617a16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x617a16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x617a16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x617a16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x617a16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x617a1d` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 331 | `0x617a1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x617a1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x617a20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x617a24` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x617a2d` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 336 | `0x617a2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x617a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x617a30` | **FLOAT_SUB** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 339 | `0x617a38` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 340 | `0x617a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x617a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x617a3b` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x617a43` | **CALL** | `(unique, 0x10000406, 10)` | `(ram, 0x7edac0, 8), (unique, 0x7600, 4)` | Direct function call |
| 344 | `0x617a43` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000147, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000157, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000163, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x617a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x617a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x617a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x617a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x617a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x617a43` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000406, 10)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x617a48` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3727c5ac, 4)` | P-code operation |
| | | | | | |
| 373 | `0x617a53` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 374 | `0x617a56` | **CBRANCH** | `` | `(ram, 0x617bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x617a5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 376 | `0x617a61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 377 | `0x617a66` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 378 | `0x617a66` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x617a66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x617a66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x617a66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x617a66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x617a66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x617a74` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 406 | `0x617a7c` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 407 | `0x617a80` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x100001af, 4), (unique, 0x10000183, 4)` | Floating-point addition |
| | | | | | |
| 408 | `0x617a86` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 409 | `0x617a8a` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x100001a3, 4), (unique, 0x1000018b, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x617a90` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000197, 4), (const, 0x3f7f3b64, 4)` | Floating-point less-than |
| | | | | | |
| 411 | `0x617a9b` | **CBRANCH** | `` | `(ram, 0x617bf0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x617aa3` | **CALL** | `` | `(ram, 0x616cb0, 8)` | Direct function call |
| 413 | `0x617aa3` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x617aa3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x617aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x617aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x617aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x617aa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x617aac` | **CALL** | `(unique, 0x10000410, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 441 | `0x617aac` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x617aac` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x617aac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x617aac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x617aac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x617aac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x617aac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x617aac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000410, 10)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x617ab5` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 471 | `0x617ab7` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 472 | `0x617ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x617ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x617aba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 475 | `0x617abc` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 476 | `0x617abc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x617abc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 478 | `0x617abc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 479 | `0x617abc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x617abf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 481 | `0x617abf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x617ac5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 483 | `0x617acd` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 484 | `0x617ad5` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 485 | `0x617ad9` | **FLOAT_SUB** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001db, 4)` | Floating-point subtraction |
| | | | | | |
| 486 | `0x617ae3` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 487 | `0x617aeb` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 488 | `0x617aef` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001ff, 4)` | Floating-point subtraction |
| | | | | | |
| 489 | `0x617af9` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 490 | `0x617b01` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff9...` | Floating-point multiplication |
| | | | | | |
| 491 | `0x617b05` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000223, 4)` | Floating-point subtraction |
| | | | | | |
| 492 | `0x617b0b` | **CBRANCH** | `` | `(ram, 0x617b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x617b0d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 494 | `0x617b11` | **PTRSUB** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x617b16` | **BRANCH** | `` | `(ram, 0x617b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 496 | `0x617b18` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 497 | `0x617b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x617b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x617b21` | **CALL** | `` | `(ram, 0x7eb5c0, 8), (stack, 0xffffffffffffff6c, 4), (stac...` | Direct function call |
| 500 | `0x617b21` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x617b21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001d3, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001f7, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000021b, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x617b21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x617b21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x617b21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x617b21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x617b21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x617b2a` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 529 | `0x617b35` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 530 | `0x617b39` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x100002d7, 4), (unique, 0x1000024b, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x617b3f` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 532 | `0x617b43` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x100002cb, 4), (unique, 0x10000253, 4)` | Floating-point addition |
| | | | | | |
| 533 | `0x617b49` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 534 | `0x617b4d` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x100002bf, 4), (unique, 0x1000025f, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x617b57` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000026b, 4)` | Floating-point less-than |
| | | | | | |
| 536 | `0x617b5a` | **CBRANCH** | `` | `(ram, 0x617b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x617b5c` | **FLOAT_DIV** | `(unique, 0x10000273, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000026b, 4)` | Floating-point division |
| | | | | | |
| 538 | `0x617b66` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000273, 4)` | Floating-point multiplication |
| | | | | | |
| 539 | `0x617b6f` | **FLOAT_NEG** | `(unique, 0x10000283, 4)` | `(unique, 0x10000273, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 540 | `0x617b75` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x617b7f` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 542 | `0x617b8c` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| | | | | | |
| 543 | `0x617b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000028b, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x617b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x617b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x617b95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x617b95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x617b9e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 549 | `0x617ba3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0x617ba8` | **CALL** | `` | `(ram, 0x7ebbb0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 551 | `0x617ba8` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x617ba8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x617ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x617ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x617ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x617ba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x617bb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x617bb9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 580 | `0x617bbd` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x6600, 4), (unique, 0x7600,...` | Direct function call |
| 581 | `0x617bbd` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x617bbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x617bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x617bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x617bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x617bbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x617bca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x617bcc` | **CBRANCH** | `` | `(ram, 0x617bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x617bce` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 611 | `0x617bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x617bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x617bd4` | **CALL** | `` | `(ram, 0x617650, 8), (unique, 0x17200, 4)` | Direct function call |
| 614 | `0x617bd4` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x617bd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x617bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x617bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x617bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x617bd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x617bd9` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 642 | `0x617bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x617bd9` | **MULTIEQUAL** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x617bd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x617bd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x617bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 672 | `0x617be0` | **CBRANCH** | `` | `(ram, 0x617be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x617be2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 674 | `0x617be5` | **BRANCH** | `` | `(ram, 0x617bea, 1)` | Unconditional jump to target address |
| | | | | | |
| 675 | `0x617be7` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 676 | `0x617be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x617be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x617bea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x617beb` | **CALL** | `` | `(ram, 0x616cd0, 8), (register, 0x0, 4)` | Direct function call |
| 680 | `0x617beb` | **INDIRECT** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x617beb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x617beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x617beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x617beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x617beb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x617bf0` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 708 | `0x617bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x617bf0` | **MULTIEQUAL** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x617bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x617bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x617bf3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 732 | `0x617bf6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 733 | `0x617bf6` | **CBRANCH** | `` | `(ram, 0x617970, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x617bfc` | **MULTIEQUAL** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1), (ram, 0x8d2bd2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x617c03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 736 | `0x617c03` | **COPY** | `(ram, 0x8d2bd2, 1)` | `(ram, 0x8d2bd2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |