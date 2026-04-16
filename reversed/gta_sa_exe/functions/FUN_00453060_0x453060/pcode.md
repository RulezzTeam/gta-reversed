# P-code Listing: `FUN_00453060`

> **Function:** `FUN_00453060` | **Entry:** `0x453060` | **Total ops:** 240

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45306b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 1 | `0x453070` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x453070` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x453070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x453073` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x45307f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 6 | `0x453084` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x453084` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x453084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x453089` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x453093` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 11 | `0x453098` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x453098` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x453098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x45309b` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x45309b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x45309b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x45309e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4530a0` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4530aa` | **CBRANCH** | `` | `(ram, 0x4530bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4530ae` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 21 | `0x4530b3` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x4530b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4530b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4530ba` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x4530bf` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x4530bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4530bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4530c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4530c4` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x4530c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4530c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4530cb` | **CBRANCH** | `` | `(ram, 0x4530e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4530cf` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 34 | `0x4530d4` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x4530d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4530d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4530db` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 38 | `0x4530e0` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x4530e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4530e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4530e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4530e5` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4530e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4530e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4530ec` | **CBRANCH** | `` | `(ram, 0x453101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4530f0` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 47 | `0x4530f5` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x4530f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4530f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4530fc` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 51 | `0x453101` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x453101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x453101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x453104` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x453106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x45310c` | **CBRANCH** | `` | `(ram, 0x453121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x453110` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 58 | `0x453115` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x453115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x453115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x45311c` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 62 | `0x453121` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 63 | `0x453121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x453121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x453124` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x453126` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x453126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x453126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x45312d` | **CBRANCH** | `` | `(ram, 0x453142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x453131` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 71 | `0x453136` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x453136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x453136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x45313d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 75 | `0x453146` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x453146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x453146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x453149` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x45314b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x45314d` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x45314d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x45314d` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x45314d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x453154` | **CBRANCH** | `` | `(ram, 0x453169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x453158` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 86 | `0x45315d` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x45315d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x45315d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x453164` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 90 | `0x453169` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 91 | `0x453169` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x453169` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x453169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x45316d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x45316d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x453170` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x453170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x453170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x453173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 100 | `0x453173` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x453173` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000259, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x45317a` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 103 | `0x45317a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x45317a` | **FLOAT_SUB** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x45317a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x45317d` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 107 | `0x45317d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x45317d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x453180` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 110 | `0x453180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x453180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x453183` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x453192` | **CALL** | `(unique, 0x100002f6, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 114 | `0x453192` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x45319b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x45319b` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x45319d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 118 | `0x45319d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000107, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 119 | `0x4531a4` | **CBRANCH** | `` | `(ram, 0x45331a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4531aa` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 121 | `0x4531aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4531aa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4531aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4531ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 125 | `0x4531ae` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x4531ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x4531b5` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x4531b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4531b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4531b8` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 131 | `0x4531b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4531b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4531bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x4531c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 135 | `0x4531cf` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x4531cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4531cf` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 138 | `0x4531cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4531d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4531d2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000011f, 4)` | Floating-point less-than-or-equal |
| 141 | `0x4531d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4531da` | **CBRANCH** | `` | `(ram, 0x45331a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4531e0` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 144 | `0x4531e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4531e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x4531e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4531e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 148 | `0x4531e4` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x4531e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000261, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x4531eb` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x4531eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4531eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4531ee` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 154 | `0x4531ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4531ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4531f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x4531fc` | **CALL** | `(unique, 0x10000316, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 158 | `0x4531fc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x453201` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x453203` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x453207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x453209` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x45320f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000137, 4), (unique, 0x1000013f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 164 | `0x453216` | **CBRANCH** | `` | `(ram, 0x45331a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x45321c` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 166 | `0x45321c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x45321c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x45321c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x453220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 170 | `0x453220` | **PTRSUB** | `(unique, 0x10000265, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x453220` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000265, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x453227` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x453227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x453227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x45322a` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 176 | `0x45322a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x45322a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x45322d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x453238` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 180 | `0x45323d` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x45323d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x45323d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x453240` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x453244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x453244` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x453247` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x45324d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015b, 4), (unique, 0x10000163, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 188 | `0x453254` | **CBRANCH** | `` | `(ram, 0x45331a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x45325e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x453266` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x45326b` | **BRANCH** | `` | `(ram, 0x453270, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x453270` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x453270` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x453270` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x453270` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x453278` | **COPY** | `(register, 0x18, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x453280` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 198 | `0x453280` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x453280` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x453280` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x453282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x453284` | **CBRANCH** | `` | `(ram, 0x4532f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x453286` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(unique, 0x1000032a, 4)` | P-code operation |
| 204 | `0x453286` | **CAST** | `(unique, 0x1000032a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x45328a` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x1000021b, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x453290` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x100000db, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x453294` | **INT2FLOAT** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 208 | `0x453298` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x1000020f, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x45329e` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000207, 4), (unique, 0x100000f3, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x4532a6` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ff, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x4532aa` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000017b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x4532ae` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001ef, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x4532b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x4532bb` | **CBRANCH** | `` | `(ram, 0x4532bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4532bd` | **FLOAT_NEG** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001d7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 216 | `0x4532bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001df, 4), (unique, 0x10000093, 4)` | Floating-point less-than |
| 217 | `0x4532bf` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x4532c8` | **CBRANCH** | `` | `(ram, 0x4532f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4532ca` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001ff, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x4532d0` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000017b, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x4532d4` | **FLOAT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019b, 4), (unique, 0x100001b7, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x4532d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019f, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 223 | `0x4532df` | **CBRANCH** | `` | `(ram, 0x4532f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4532e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000083, 4), (unique, 0x1000019f, 4)` | Floating-point less-than |
| | | | | | |
| 225 | `0x4532ea` | **CBRANCH** | `` | `(ram, 0x4532f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4532ef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 227 | `0x4532f1` | **BRANCH** | `` | `(ram, 0x4532f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x4532fb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 229 | `0x4532fc` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x4532ff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 231 | `0x4532ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x453304` | **CBRANCH** | `` | `(ram, 0x453280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x45330e` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x45330e` | **CAST** | `(unique, 0x1000032e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 235 | `0x45330e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x45330f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 237 | `0x45330f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x453314` | **CBRANCH** | `` | `(ram, 0x453270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x45331f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |