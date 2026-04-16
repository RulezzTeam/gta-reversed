# P-code Listing: `FUN_006504c0`

> **Function:** `FUN_006504c0` | **Entry:** `0x6504c0` | **Total ops:** 545

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| float * | float | — |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6504c6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6504da` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x6504da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6504da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6504da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6504de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x6504de` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6504de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6504e5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6504e9` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6504f5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6504f9` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 12 | `0x6504f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6504f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 14 | `0x6504f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x650500` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x65050d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x650515` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x650519` | **CBRANCH** | `` | `(ram, 0x6505d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x65051f` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 20 | `0x65051f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x65051f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x650525` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 23 | `0x650525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x650525` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x65052b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x65052e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x65052e` | **INT_AND** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x650531` | **CBRANCH** | `` | `(ram, 0x6505d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x65054a` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 30 | `0x650551` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 31 | `0x650551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x650551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 33 | `0x650551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x650555` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 35 | `0x650555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x650555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x650558` | **CBRANCH** | `` | `(ram, 0x65055d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x65055a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x65055d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x65055d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x650563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x650563` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x65056a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x65056a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x650571` | **BRANCH** | `` | `(ram, 0x65062a, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x650576` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 47 | `0x650576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x650576` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 49 | `0x650576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x65057a` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 51 | `0x65057a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x65057a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x65057d` | **CBRANCH** | `` | `(ram, 0x650582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x65057f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x650582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x650582` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x650588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x650588` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x65058f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x65058f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x650596` | **BRANCH** | `` | `(ram, 0x650634, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x65059b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 63 | `0x65059b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x65059b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x65059e` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 66 | `0x65059e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6505a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x6505a7` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 69 | `0x6505a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6505a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6505ae` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 72 | `0x6505ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6505ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6505b5` | **BRANCH** | `` | `(ram, 0x65062a, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6505b7` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 76 | `0x6505b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6505b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6505ba` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 79 | `0x6505ba` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6505bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x6505c3` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 82 | `0x6505c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x6505c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6505ca` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 85 | `0x6505ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x6505ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6505d1` | **BRANCH** | `` | `(ram, 0x650634, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x6505da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x6505dd` | **CBRANCH** | `` | `(ram, 0x650606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6505df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x6505e2` | **CBRANCH** | `` | `(ram, 0x650606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6505e4` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 93 | `0x6505e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6505e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 95 | `0x6505e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6505e8` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 97 | `0x6505e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6505e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6505eb` | **CBRANCH** | `` | `(ram, 0x6505f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6505ed` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x6505f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x6505f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6505f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6505f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6505fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6505fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x650604` | **BRANCH** | `` | `(ram, 0x650620, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x650606` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 109 | `0x650606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x650606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x650609` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 112 | `0x650609` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x65060c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x650612` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 115 | `0x650612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x650612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x650619` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 118 | `0x650619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x650619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x650620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 121 | `0x650620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x650620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x650620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x650623` | **CBRANCH** | `` | `(ram, 0x65062a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x650625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x650628` | **CBRANCH** | `` | `(ram, 0x650634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x65062a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x65062a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x65062a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x65062e` | **FLOAT_NEG** | `(unique, 0x1000005b, 4)` | `(stack, 0xffffffffffffff84, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 131 | `0x650634` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x650634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x650634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x1000005b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x650634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x650634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x650634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x650637` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x65063d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x650642` | **CALL** | `(unique, 0x1000040c, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 140 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x650642` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x650642` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x650647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x65064d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x65064d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x650655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x650655` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x650658` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x650662` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 166 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x650662` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x650662` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x650667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x65066d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x65066d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x650674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x650674` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x650681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x650687` | **CBRANCH** | `` | `(ram, 0x6506ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x650689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x65068c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x65068e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x65068e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x650691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x650691` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6506a0` | **CBRANCH** | `` | `(ram, 0x6506a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x6506a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x6506a5` | **CBRANCH** | `` | `(ram, 0x6506b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x6506ab` | **FLOAT_NEG** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 205 | `0x6506b1` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x6506b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6506b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6506b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6506b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x6506ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x6506bf` | **CALL** | `(unique, 0x10000418, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 212 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6506bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6506bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6506c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x6506c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6506c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x6506c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6506c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x6506d4` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x6506eb` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x6506f7` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x6506ff` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x6506ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6506ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6506ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x650702` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 268 | `0x650702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x650702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x650705` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 271 | `0x650710` | **CBRANCH** | `` | `(ram, 0x65072e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x650716` | **FLOAT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x650724` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x65072e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x65072e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x650732` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 277 | `0x650732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x650732` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x650738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x65073b` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 281 | `0x650747` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 282 | `0x65074b` | **CBRANCH** | `` | `(ram, 0x650781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x65075b` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x650761` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x650775` | **FLOAT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000018f, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x65077f` | **BRANCH** | `` | `(ram, 0x6507ef, 1)` | Unconditional jump to target address |
| 287 | `0x65077f` | **COPY** | `(unique, 0x100003a0, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 288 | `0x65077f` | **COPY** | `(unique, 0x100003a4, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x650783` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000f7, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x650789` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x65078d` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000103, 4)` | Floating-point addition |
| | | | | | |
| 292 | `0x65078f` | **FLOAT_SQRT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000167, 4)` | Floating-point square root |
| | | | | | |
| 293 | `0x650797` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000015f, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x650799` | **FLOAT_DIV** | `(unique, 0x10000157, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000015f, 4)` | Floating-point division |
| | | | | | |
| 295 | `0x65079f` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100000e7, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x6507a3` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x6507a9` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x10000157, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x6507b3` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000127, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 299 | `0x6507c7` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000011f, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x6507db` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x1000012f, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x6507eb` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 302 | `0x6507eb` | **COPY** | `(unique, 0x100003a8, 4)` | `(unique, 0x100001a7, 4)` | Direct copy/assignment of a value |
| 303 | `0x6507eb` | **COPY** | `(unique, 0x100003ac, 4)` | `(unique, 0x10000147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x6507ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100001a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000019b, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000e7, 4), (unique, 0x10000147, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000018f, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6507ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000012f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x650801` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x650806` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x65080b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 316 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x65080b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x650813` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 342 | `0x650813` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 343 | `0x650815` | **CBRANCH** | `` | `(ram, 0x650947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x65081b` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 345 | `0x65081b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x65081b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 347 | `0x65081b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x650822` | **SUBPIECE** | `(stack, 0xffffffffffffff91, 3)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 349 | `0x650822` | **PIECE** | `(unique, 0x1000042c, 4)` | `(stack, 0xffffffffffffff91, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 350 | `0x650822` | **CAST** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x650827` | **CBRANCH** | `` | `(ram, 0x65082e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x650829` | **INT_LEFT** | `(unique, 0x10000430, 4)` | `(unique, 0x10000317, 4), (const, 0x8, 4)` | Left bit shift |
| 353 | `0x650829` | **INT_ZEXT** | `(unique, 0x10000317, 4)` | `(stack, 0xffffffffffffff91, 3)` | Zero-extend integer to a larger bit-width |
| 354 | `0x650829` | **CAST** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x65082e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x65085c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (stack, 0xffffffffffffff78, 4), (stac...` | Direct function call |
| 357 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x65085c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x650864` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x650866` | **CBRANCH** | `` | `(ram, 0x650884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x650868` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 385 | `0x650868` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x650868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x260, 2)` | Integer equality comparison (==) |
| 387 | `0x650868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x65086e` | **CBRANCH** | `` | `(ram, 0x650878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x650870` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 390 | `0x650870` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x650870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 392 | `0x650870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x650876` | **CBRANCH** | `` | `(ram, 0x650884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x650878` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 395 | `0x650878` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x650878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 397 | `0x650878` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x65087e` | **CBRANCH** | `` | `(ram, 0x650947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x650892` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x650897` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x65089f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x6508a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 403 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6508a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x6508b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x6508ba` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x6508be` | **CBRANCH** | `` | `(ram, 0x6508e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x6508cd` | **CBRANCH** | `` | `(ram, 0x6508e4, 1), (unique, 0x10000312, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6508cd` | **FLOAT_LESS** | `(unique, 0x10000312, 1)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than |
| | | | | | |
| 433 | `0x6508d3` | **FLOAT_ADD** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 434 | `0x6508d9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000025b, 4)` | Test whether floating-point value is NaN |
| 435 | `0x6508d9` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xffffffffffffffdc, 4)` | Test whether floating-point value is NaN |
| 436 | `0x6508d9` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 437 | `0x6508d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| 438 | `0x6508d9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point equality comparison |
| 439 | `0x6508d9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000300, 2), (const, 0x8, 4)` | Left bit shift |
| 440 | `0x6508d9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x6508d9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 442 | `0x6508d9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 443 | `0x6508d9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 444 | `0x6508d9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 445 | `0x6508d9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 446 | `0x6508d9` | **INT_ZEXT** | `(unique, 0x10000300, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 447 | `0x6508dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000440, 2)` | Zero-extend integer to a larger bit-width |
| 448 | `0x6508dd` | **CAST** | `(unique, 0x10000440, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6508df` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x100002fe, 1), (unique, 0x100002f9, 1)` | Boolean AND |
| 450 | `0x6508df` | **INT_EQUAL** | `(unique, 0x100002f9, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 451 | `0x6508df` | **BOOL_NEGATE** | `(unique, 0x100002fe, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 452 | `0x6508e2` | **CBRANCH** | `` | `(ram, 0x650947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x6508e4` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 454 | `0x6508e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x6508e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 456 | `0x6508e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6508eb` | **CBRANCH** | `` | `(ram, 0x650952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x6508ed` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 459 | `0x6508ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x6508ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x6508f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x6508f6` | **CBRANCH** | `` | `(ram, 0x650952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x6508f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x6508fd` | **CBRANCH** | `` | `(ram, 0x650952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6508ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x650904` | **CBRANCH** | `` | `(ram, 0x650952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x650906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x65090b` | **CBRANCH** | `` | `(ram, 0x650952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x65091b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x650920` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x650928` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x650932` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 473 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x650932` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x650941` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 499 | `0x650941` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 500 | `0x650943` | **CBRANCH** | `` | `(ram, 0x65095c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x650947` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 502 | `0x650947` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x650951` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 504 | `0x650956` | **FLOAT_SUB** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 505 | `0x65095c` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100002c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x65095c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x650960` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffff90, 4)` | Test whether floating-point value is NaN |
| 508 | `0x650960` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Floating-point less-than |
| 509 | `0x650960` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 510 | `0x650960` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 511 | `0x650960` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 512 | `0x650960` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 513 | `0x650960` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 514 | `0x650960` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 515 | `0x650960` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x650960` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 517 | `0x650960` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 518 | `0x650966` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000044a, 2)` | Zero-extend integer to a larger bit-width |
| 519 | `0x650966` | **CAST** | `(unique, 0x1000044a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x65096b` | **CBRANCH** | `` | `(ram, 0x650987, 1), (unique, 0x1000039b, 1)` | Conditional branch based on boolean condition |
| 521 | `0x65096b` | **BOOL_NEGATE** | `(unique, 0x1000039b, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 522 | `0x650971` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xffffffffffffff90, 4)` | Test whether floating-point value is NaN |
| 523 | `0x650971` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100002af, 4)` | Test whether floating-point value is NaN |
| 524 | `0x650971` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 525 | `0x650971` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100002af, 4)` | Floating-point less-than |
| 526 | `0x650971` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100002af, 4)` | Floating-point equality comparison |
| 527 | `0x650971` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 528 | `0x650971` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 529 | `0x650971` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 530 | `0x650971` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 531 | `0x650971` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 532 | `0x650971` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 533 | `0x650971` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 534 | `0x650971` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 535 | `0x650973` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000044c, 2)` | Zero-extend integer to a larger bit-width |
| 536 | `0x650973` | **CAST** | `(unique, 0x1000044c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x65097a` | **CBRANCH** | `` | `(ram, 0x650989, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x65097c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x650986` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 540 | `0x650989` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 541 | `0x65098a` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000039c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 542 | `0x65098a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 543 | `0x65098a` | **INT_RIGHT** | `(unique, 0x1000039c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 544 | `0x650993` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |