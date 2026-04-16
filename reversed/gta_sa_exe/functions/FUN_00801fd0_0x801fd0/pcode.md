# P-code Listing: `FUN_00801fd0`

> **Function:** `FUN_00801fd0` | **Entry:** `0x801fd0` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008019b0` | `0x8019b0` | — | [method.md](../FUN_008019b0_0x8019b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801fe7` | **PTRSUB** | `(ram, 0xc9a604, 4)` | `(const, 0x0, 4), (const, 0xc9a604, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x801fec` | **PTRSUB** | `(ram, 0xc9a608, 4)` | `(const, 0x0, 4), (const, 0xc9a604, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x801ff1` | **COPY** | `(ram, 0xc9a630, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x801ffb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8019b0, 8), (const, 0x24, 4), (const, 0x10, 4), (...` | Direct function call |
| 4 | `0x801ffb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x801ffb` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x801ffb` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x801ffb` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x801ffb` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x801ffb` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc9a60c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x802003` | **COPY** | `(ram, 0xc9a634, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x802008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x80200a` | **CBRANCH** | `` | `(ram, 0x802012, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x80200c` | **COPY** | `(ram, 0xc9a630, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x802011` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x802011` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x802011` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 17 | `0x802011` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 18 | `0x802011` | **COPY** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4)` | Direct copy/assignment of a value |
| 19 | `0x802011` | **COPY** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4)` | Direct copy/assignment of a value |
| 20 | `0x802011` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x802012` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x802012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x802012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x802015` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x802015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x802015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x802018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 28 | `0x802018` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x802018` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x802018` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x802018` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x802018` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(register, 0x0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x80201f` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(ram, 0xc9a634, 4), (const, 0x1c, 4)` | Integer addition |
| 34 | `0x80201f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x80201f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x802022` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(ram, 0xc9a634, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x802022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x802022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x802029` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x802029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x802029` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x802029` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x802029` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x802029` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x802029` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x802029` | **COPY** | `(unique, 0x10000043, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 47 | `0x802029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x802032` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x802034` | **CBRANCH** | `` | `(ram, 0x802058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x802036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x802038` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 52 | `0x802038` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x80203e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x80203e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x80203e` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x80203e` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80203e` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80203e` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x802040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x802040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x802043` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000043, 4), (const, 0x138, 4)` | Integer addition |
| 62 | `0x802043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x802043` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x802043` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x802043` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x802043` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x802043` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x802043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x802046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x802046` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x802049` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x10000043, 4), (const, 0x13c, 4)` | Integer addition |
| 72 | `0x802049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x802049` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x802049` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x802049` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x802049` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x802049` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x802049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x80204c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x80204c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x80204f` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000043, 4), (const, 0x140, 4)` | Integer addition |
| 82 | `0x80204f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 83 | `0x80204f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x80204f` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x80204f` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x80204f` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80204f` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x80204f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x802052` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x802057` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x802057` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 92 | `0x802057` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 93 | `0x802057` | **COPY** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4)` | Direct copy/assignment of a value |
| 94 | `0x802057` | **COPY** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4)` | Direct copy/assignment of a value |
| 95 | `0x802057` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x802058` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 97 | `0x802058` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 98 | `0x802058` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x802058` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x802058` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x802058` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x802058` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x802058` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x8020a0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x802058` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x802068` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 106 | `0x802068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 107 | `0x802068` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x802068` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x802068` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x802068` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x802068` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x802068` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x82413f, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x802068` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x802077` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 115 | `0x802077` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 116 | `0x802077` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x802077` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x802077` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x802077` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x802077` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x802077` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x8020b0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x802077` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x802087` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x80208c` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Integer addition |
| 125 | `0x80208c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 126 | `0x80208c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x80208c` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x80208c` | **INDIRECT** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x80208c` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x80208c` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x80208c` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x8020d0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x80208c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x802096` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x802096` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 135 | `0x802096` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 136 | `0x802096` | **COPY** | `(ram, 0xc9a608, 4)` | `(ram, 0xc9a608, 4)` | Direct copy/assignment of a value |
| 137 | `0x802096` | **COPY** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4)` | Direct copy/assignment of a value |
| 138 | `0x802096` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |