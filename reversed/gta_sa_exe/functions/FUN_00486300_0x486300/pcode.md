# P-code Listing: `FUN_00486300`

> **Function:** `FUN_00486300` | **Entry:** `0x486300` | **Total ops:** 549

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69e0` | `0x5f69e0` | — | [method.md](../FUN_005f69e0_0x5f69e0/method.md) | No |
| `FUN_005fb210` | `0x5fb210` | — | [method.md](../FUN_005fb210_0x5fb210/method.md) | No |
| `FUN_004ab650` | `0x4ab650` | — | [method.md](../FUN_004ab650_0x4ab650/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `thunk_FUN_015667c0` | `0x421150` | — | [method.md](../thunk_FUN_015667c0_0x421150/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486306` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x486308` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838466, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x48630d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x48630d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x48631e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x486320` | **COPY** | `(unique, 0x100000dd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x486322` | **CBRANCH** | `` | `(ram, 0x486654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x486328` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 8 | `0x486328` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x486328` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x48632e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x486330` | **CBRANCH** | `` | `(ram, 0x486654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x48633a` | **CALL** | `` | `(ram, 0x5e47e0, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x48633a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x48633a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001df, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x48633a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x48633a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x48633a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x48633a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x48633a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x48633a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x48633a` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x48633f` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 23 | `0x48633f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x48633f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 25 | `0x48633f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x48633f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x486346` | **CBRANCH** | `` | `(ram, 0x48664e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x48634c` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 29 | `0x48634c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x48634c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x486358` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 32 | `0x486358` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x48635b` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x486361` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 35 | `0x486361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x486361` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x486367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x486369` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x48636f` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 40 | `0x48636f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x48636f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 42 | `0x48636f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x486375` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x48637b` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 45 | `0x48637b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x48637b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x486381` | **COPY** | `(unique, 0x100000db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x486383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x486386` | **CBRANCH** | `` | `(ram, 0x4863e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x486388` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 51 | `0x486388` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x486388` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x48638e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x486391` | **CBRANCH** | `` | `(ram, 0x48639f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x486393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x486396` | **CBRANCH** | `` | `(ram, 0x48639f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x486398` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 58 | `0x486398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 59 | `0x486398` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x486398` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x486398` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x48639f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 63 | `0x48639f` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x48639f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x4863ab` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x3ec, 4)` | Integer addition |
| 66 | `0x4863ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4863b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x461c400...` | Store value to memory address |
| 68 | `0x4863b1` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4863b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x4863b3` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4863bf` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x3f0, 4)` | Integer addition |
| 72 | `0x4863bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc61c400...` | Store value to memory address |
| 73 | `0x4863bf` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4863bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4863bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4863c2` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4863ce` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x3f4, 4)` | Integer addition |
| 78 | `0x4863ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x447a000...` | Store value to memory address |
| 79 | `0x4863ce` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4863ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4863ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4863d6` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x9b0, 4)` | Integer addition |
| 83 | `0x4863d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 84 | `0x4863d6` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4863d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4863d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4863dc` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x9a8, 4)` | Integer addition |
| 88 | `0x4863dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 89 | `0x4863dc` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4863dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4863dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4863e2` | **BRANCH** | `` | `(ram, 0x48647f, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x4863e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x4863ea` | **CBRANCH** | `` | `(ram, 0x486448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4863ec` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 96 | `0x4863ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x4863ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4863f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x4863f5` | **CBRANCH** | `` | `(ram, 0x486403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4863f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x4863fa` | **CBRANCH** | `` | `(ram, 0x486403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4863fc` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 103 | `0x4863fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x16, 1)` | Store value to memory address |
| 104 | `0x4863fc` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4863fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4863fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x486403` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 108 | `0x486403` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x486403` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x48640f` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x3ec, 4)` | Integer addition |
| 111 | `0x48640f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x486415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x461c400...` | Store value to memory address |
| 113 | `0x486415` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x486415` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x486417` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x486423` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x3f0, 4)` | Integer addition |
| 117 | `0x486423` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x461c400...` | Store value to memory address |
| 118 | `0x486423` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x486423` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x486423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x486426` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x486432` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x3f4, 4)` | Integer addition |
| 123 | `0x486432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x447a000...` | Store value to memory address |
| 124 | `0x486432` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x486432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x486432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x48643a` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x9b0, 4)` | Integer addition |
| 128 | `0x48643a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 129 | `0x48643a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x48643a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x48643a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x486440` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x9a8, 4)` | Integer addition |
| 133 | `0x486440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 134 | `0x486440` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x486440` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x486440` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x486446` | **BRANCH** | `` | `(ram, 0x48647f, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x486448` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 139 | `0x486448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x486448` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x48644e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x486450` | **CBRANCH** | `` | `(ram, 0x486457, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x486452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x486455` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x486458` | **CALL** | `` | `(ram, 0x42f5a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 146 | `0x486458` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x486458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x486458` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x486458` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x486458` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x486458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x486458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x486458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x48645d` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 155 | `0x48645d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x48645d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x486463` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 158 | `0x486463` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x486463` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x486471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x486474` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x486476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x486479` | **CBRANCH** | `` | `(ram, 0x48647f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x48647b` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 165 | `0x48647b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 166 | `0x48647b` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x48647b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x48647b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x48647f` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 170 | `0x48647f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x48647f` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(unique, 0x100000dd, 1), (unique, 0x100000dd, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x48647f` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x48647f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x48647f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x48647f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x486485` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x48648b` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 183 | `0x48648b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 184 | `0x48648b` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x48648b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x48648b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x486491` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 188 | `0x486491` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x486491` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x486491` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x486491` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x486491` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x486491` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x486491` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x486491` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x486499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x48649b` | **CBRANCH** | `` | `(ram, 0x4864b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x4864a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69e0, 8), (stack, 0x4, 4)` | Direct function call |
| 199 | `0x4864a3` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4864a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4864a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4864a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4864a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4864a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4864a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4864a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4864a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x4864aa` | **CBRANCH** | `` | `(ram, 0x4864b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4864af` | **CALL** | `` | `(ram, 0x5fb210, 8), (stack, 0x4, 4)` | Direct function call |
| 210 | `0x4864af` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4864af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4864af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4864af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4864af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4864af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4864af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4864af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x4864b4` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4864b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4864b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x4864b6` | **CBRANCH** | `` | `(ram, 0x48664c, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x4864bc` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 228 | `0x4864bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x4864bc` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 230 | `0x4864bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x4864bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4864c2` | **CBRANCH** | `` | `(ram, 0x4865c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4864c8` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 234 | `0x4864c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x4864c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4864ce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x4864d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x4864d2` | **CBRANCH** | `` | `(ram, 0x4865c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4864e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x20, 4)` | Direct function call |
| 240 | `0x4864e3` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4864e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4864e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4864e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4864e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4864e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4864e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4864e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4864e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x4864ea` | **CBRANCH** | `` | `(ram, 0x486505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x4864ec` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 251 | `0x4864ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x4864ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4864ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x4864f1` | **CBRANCH** | `` | `(ram, 0x486505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4864f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x4864f7` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 257 | `0x4864f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x4864f7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 259 | `0x4864f7` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4864f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4864f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4864f7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4864f7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4864f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4864f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4864f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4864f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4864fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x4864ff` | **CBRANCH** | `` | `(ram, 0x48664c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x486505` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 271 | `0x486505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x486505` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x486505` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x486505` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x486505` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x486505` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x486505` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x486505` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x486505` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x486505` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x48650b` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 282 | `0x48650b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x48650b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x48650e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x486510` | **CBRANCH** | `` | `(ram, 0x486522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x486512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 287 | `0x486514` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 288 | `0x486514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x486514` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 290 | `0x486514` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x486514` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x486514` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x486514` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x486514` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x486514` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x486514` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x486514` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x486514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x486517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x48651c` | **CBRANCH** | `` | `(ram, 0x48664c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x486522` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x486522` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x486522` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x486522` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x486522` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x486522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x486522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x486522` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x486524` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 310 | `0x486524` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x486524` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x486524` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x486524` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x486524` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x486524` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x486524` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x486524` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x486530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x486532` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x486536` | **CBRANCH** | `` | `(ram, 0x486541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x48653a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 322 | `0x48653a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x48653a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x48653a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x48653a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x48653a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x48653a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x48653a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x48653a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x486541` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x486541` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x486541` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x486541` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x486541` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x486541` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x486541` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x486541` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x486546` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x48654a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 340 | `0x48654a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x48654a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x48654a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x48654a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x48654a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x48654a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x48654a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x48654a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x486556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x486558` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x486560` | **CBRANCH** | `` | `(ram, 0x486573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x48656a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421150, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 352 | `0x48656a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x48656a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x48656a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x48656a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x48656a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x48656a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x48656a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x48656a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x486571` | **BRANCH** | `` | `(ram, 0x486575, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x486573` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x486575` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x486575` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x486575` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x486575` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x486575` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x486575` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x486575` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x486575` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x486576` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x48657a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (stack, 0x4, 4)` | Direct function call |
| 372 | `0x48657a` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x48657a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x48657a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x48657a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x48657a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x48657a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x48657a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x48657a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x486587` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x14, 4)` | Direct function call |
| 381 | `0x486587` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x486587` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x486587` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x486587` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x486587` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x486587` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x486587` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x486587` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x48658f` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 390 | `0x48658f` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x48658f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x48658f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x48658f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x48658f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x48658f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x48658f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x48658f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x48659d` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x1c, 4),...` | Direct function call |
| 399 | `0x48659d` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x48659d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x48659d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x48659d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x48659d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x48659d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x48659d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x48659d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x4865aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x4865b2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4865ba` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 410 | `0x4865ba` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4865ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4865ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4865ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4865ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4865ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4865ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4865ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x4865c3` | **BRANCH** | `` | `(ram, 0x48663f, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x4865d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ab650, 8), (const, 0x20, 4)` | Direct function call |
| 420 | `0x4865d0` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4865d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4865d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4865d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4865d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4865d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4865d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4865d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x4865d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x4865d7` | **CBRANCH** | `` | `(ram, 0x4865ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x4865d9` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 431 | `0x4865d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x4865d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4865dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x4865de` | **CBRANCH** | `` | `(ram, 0x4865ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x4865e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x4865e4` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 437 | `0x4865e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x4865e4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 439 | `0x4865e4` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4865e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4865e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4865e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4865e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4865e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4865e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4865e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4865e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x4865e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x4865ec` | **CBRANCH** | `` | `(ram, 0x48664c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x4865ee` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 451 | `0x4865ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 452 | `0x4865ee` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4865ee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4865ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4865ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x4865f4` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 462 | `0x4865f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x4865f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x4865f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x4865f9` | **CBRANCH** | `` | `(ram, 0x486607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x4865fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 467 | `0x4865fd` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 468 | `0x4865fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x4865fd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 470 | `0x4865fd` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4865fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4865fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4865fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4865fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4865fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4865fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4865fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4865fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x486600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x486605` | **CBRANCH** | `` | `(ram, 0x48664c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x486607` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x486607` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x486607` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x486607` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x486607` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x486607` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x486607` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x486607` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x486608` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (stack, 0x4, 4)` | Direct function call |
| 490 | `0x486608` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x486608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x486608` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x486608` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x486608` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x486608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x486608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x486608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x486619` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 499 | `0x486619` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x486619` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x486619` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x486619` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x486619` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x486619` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x486619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x486619` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x486626` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x48662e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x486636` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 510 | `0x486636` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x486636` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x486636` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x486636` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x486636` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x486636` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x486636` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x486636` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x48663f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 519 | `0x48663f` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x48663f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x48663f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x48663f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x48663f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x48663f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x48663f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x486647` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 527 | `0x486647` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x486647` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x486647` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x486647` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x486647` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x486647` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x486647` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x486647` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x48664e` | **INT_ADD** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xffffffff, 4)` | Integer addition |
| 536 | `0x48664e` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x48664e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x486654` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x48665a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x486664` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 541 | `0x486664` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| 542 | `0x486664` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 543 | `0x486664` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| 544 | `0x486664` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 545 | `0x486664` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 546 | `0x486664` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |
| 547 | `0x486664` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 548 | `0x486664` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |