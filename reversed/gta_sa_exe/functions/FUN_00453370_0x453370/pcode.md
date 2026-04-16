# P-code Listing: `FUN_00453370`

> **Function:** `FUN_00453370` | **Entry:** `0x453370` | **Total ops:** 243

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
| 0 | `0x453378` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x453378` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x453378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x45337b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x45337d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x45337f` | **CBRANCH** | `` | `(ram, 0x45363b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x453387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 7 | `0x45338c` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x45338c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x45338c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x45338f` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x45339b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 12 | `0x4533a0` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x4533a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4533a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4533a5` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x4533af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 17 | `0x4533b4` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x4533b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4533b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4533b7` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x4533b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4533b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4533ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4533bc` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x4533c6` | **CBRANCH** | `` | `(ram, 0x4533db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4533ca` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 27 | `0x4533cf` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4533cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4533cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4533d6` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 31 | `0x4533db` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x4533db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4533db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4533de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4533e0` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x4533e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4533e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4533e7` | **CBRANCH** | `` | `(ram, 0x4533fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4533eb` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 40 | `0x4533f0` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x4533f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4533f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4533f7` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 44 | `0x4533fc` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4533fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4533fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4533ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x453401` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x453401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x453401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x453408` | **CBRANCH** | `` | `(ram, 0x45341d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x45340c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 53 | `0x453411` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x453411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x453411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x453418` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 57 | `0x45341d` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x45341d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x45341d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x453420` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x453422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x453428` | **CBRANCH** | `` | `(ram, 0x45343d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x45342c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 64 | `0x453431` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x453431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x453431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x453438` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 68 | `0x45343d` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x45343d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x45343d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x453440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x453442` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x453442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x453442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x453449` | **CBRANCH** | `` | `(ram, 0x45345e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x45344d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 77 | `0x453452` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x453452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x453452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x453459` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 81 | `0x45345e` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x45345e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x45345e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x453461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x453468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x45346a` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x45346a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x45346a` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x45346a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x453471` | **CBRANCH** | `` | `(ram, 0x453486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x453475` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 92 | `0x45347a` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x45347a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x45347a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x453481` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 96 | `0x453486` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 97 | `0x453486` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x453486` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x453486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x45348a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x45348a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x45348d` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x45348d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x45348d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x453490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 106 | `0x453490` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x453490` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x453497` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 109 | `0x453497` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x453497` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 111 | `0x453497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x45349a` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x45349a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x45349a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x45349d` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x45349d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x45349d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4534a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x4534af` | **CALL** | `(unique, 0x100002fc, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 120 | `0x4534af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4534b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 122 | `0x4534b8` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x4534ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 124 | `0x4534ba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000108, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 125 | `0x4534c1` | **CBRANCH** | `` | `(ram, 0x45363a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4534c7` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 127 | `0x4534c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4534c7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x4534c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4534cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 131 | `0x4534cb` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x4534cb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000025f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x4534d2` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x4534d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4534d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4534d5` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 137 | `0x4534d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4534d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4534d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x4534e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 141 | `0x4534ec` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 142 | `0x4534ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4534ec` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 144 | `0x4534ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4534ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x4534ef` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000120, 4)` | Floating-point less-than-or-equal |
| 147 | `0x4534ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x4534f7` | **CBRANCH** | `` | `(ram, 0x45363a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4534fd` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 150 | `0x4534fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4534fd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 152 | `0x4534fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x453501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 154 | `0x453501` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x453501` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000263, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x453508` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x453508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x453508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x45350b` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 160 | `0x45350b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x45350b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x45350e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x453519` | **CALL** | `(unique, 0x1000031c, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 164 | `0x453519` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x45351e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x453520` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x453524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x453526` | **FLOAT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x45352c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000138, 4), (unique, 0x10000140, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 170 | `0x453533` | **CBRANCH** | `` | `(ram, 0x45363a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x453539` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 172 | `0x453539` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x453539` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x453539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x45353d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 176 | `0x45353d` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x45353d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000267, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x453544` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x453544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x453544` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x453547` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 182 | `0x453547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x453547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x45354a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x453555` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 186 | `0x45355a` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x45355a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x45355a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x45355d` | **FLOAT_SUB** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x453561` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x453561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x453564` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x45356a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015c, 4), (unique, 0x10000164, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 194 | `0x453571` | **CBRANCH** | `` | `(ram, 0x45363a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x45357b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x453583` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x453588` | **BRANCH** | `` | `(ram, 0x453590, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x453590` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x453590` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x453590` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x453590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x453598` | **COPY** | `(register, 0x18, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x4535a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 204 | `0x4535a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4535a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4535a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x4535a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x4535a4` | **CBRANCH** | `` | `(ram, 0x453617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4535a6` | **INT2FLOAT** | `(unique, 0x1000021c, 4)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| | | | | | |
| 210 | `0x4535aa` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x1000021c, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x4535b0` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0x100000dc, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x4535b4` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 213 | `0x4535b8` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x10000210, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x4535be` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x10000208, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x4535c6` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000200, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x4535ca` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000017c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x4535ce` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001d0, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x4535d0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 219 | `0x4535db` | **CBRANCH** | `` | `(ram, 0x4535df, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x4535dd` | **FLOAT_NEG** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001d8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 221 | `0x4535df` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e0, 4), (unique, 0x10000090, 4)` | Floating-point less-than |
| 222 | `0x4535df` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x4535e8` | **CBRANCH** | `` | `(ram, 0x453613, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4535ea` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x4535f0` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x1000017c, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x4535f4` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001b8, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x4535f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a0, 4), (unique, 0x10000070, 4)` | Floating-point less-than |
| | | | | | |
| 228 | `0x4535ff` | **CBRANCH** | `` | `(ram, 0x453615, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x453607` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000080, 4), (unique, 0x100001a0, 4)` | Floating-point less-than |
| | | | | | |
| 230 | `0x45360a` | **CBRANCH** | `` | `(ram, 0x453617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x45360f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 232 | `0x453611` | **BRANCH** | `` | `(ram, 0x453617, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x45361b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x45361c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x45361f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 236 | `0x45361f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x453624` | **CBRANCH** | `` | `(ram, 0x4535a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x45362e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 239 | `0x45362f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 240 | `0x45362f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x453634` | **CBRANCH** | `` | `(ram, 0x453590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x45363f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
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