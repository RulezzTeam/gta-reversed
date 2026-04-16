_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051a746`

> **Function:** `FUN_0051a746` | **Entry:** `0x51a746` | **Total ops:** 2821

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00407e04` | `0x517130` | — | [method.md](../thunk_FUN_00407e04_0x517130/method.md) | No |
| `FUN_0050e180` | `0x50e180` | — | [method.md](../FUN_0050e180_0x50e180/method.md) | No |
| `FUN_0050e090` | `0x50e090` | — | [method.md](../FUN_0050e090_0x50e090/method.md) | No |
| `FUN_0050d860` | `0x50d860` | — | [method.md](../FUN_0050d860_0x50d860/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a750` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51a757` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x51a75c, 4)` | Direct copy/assignment of a value |
| 2 | `0x51a757` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 3 | `0x51a757` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x51a757` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x51a757` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x51a757` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x51a757` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x51a757` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x51a757` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x51a757` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x51a757` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x51a757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x51a757` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x51a757` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51a757` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51a757` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51a757` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x51a757` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51a757` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51a757` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51a757` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51a757` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51a757` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51a757` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51a757` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51a757` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51a757` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51a757` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51a757` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51a757` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51a757` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51a757` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51a757` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51a757` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51a757` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x51a75c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x51a775` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x51a77a, 4)` | Direct copy/assignment of a value |
| 44 | `0x51a775` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x51a775` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51a775` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51a775` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51a775` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51a775` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51a775` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51a775` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51a775` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51a775` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51a775` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51a775` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51a775` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51a775` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x51a775` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x51a775` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51a775` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51a775` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51a775` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51a775` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51a775` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51a775` | **INDIRECT** | `(stack, 0x34, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51a775` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51a775` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51a775` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51a775` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51a775` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51a775` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51a775` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51a775` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x51a775` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x51a775` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x51a775` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51a775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x51a785` | **PTRADD** | `(unique, 0x10000838, 4)` | `(unique, 0x100007b0, 4), (unique, 0x10000070, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 85 | `0x51a785` | **INT_MULT** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4), (const, 0xffffff64, 4)` | Integer multiplication |
| 86 | `0x51a785` | **PTRSUB** | `(unique, 0x100007b0, 4)` | `(const, 0x0, 4), (const, 0xb6fec0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x51a785` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x51a787` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 89 | `0x51a787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x51a787` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x51a78d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x51a78f` | **CBRANCH** | `` | `(ram, 0x51ab48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x51a795` | **INT_ADD** | `(unique, 0x10000840, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 94 | `0x51a795` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x51a795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x51a798` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 97 | `0x51a79a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x51a79c` | **CBRANCH** | `` | `(ram, 0x51ab48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x51a7a2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x51a7aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x51a7af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x51a7b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x51a7b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x51a7be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x51a7c3` | **PTRSUB** | `(unique, 0x10000844, 4)` | `(register, 0x10, 4), (const, 0x70, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x51a7c3` | **CAST** | `(unique, 0x7f00, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x51a7cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x51a7d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x51a7d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x51a7e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x51a7ec` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 112 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51a7ec` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51a7ec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51a7ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51a7ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51a7ec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51a7ec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51a7ec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51a7ec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51a7ec` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51a7ec` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51a7ec` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51a7ec` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51a7ec` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51a7ec` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51a7ec` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51a7ec` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51a7ec` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51a7ec` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51a7ec` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51a7ec` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51a7ec` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x51a7ec` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51a7ec` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7f00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7600, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7600, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51a7ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7f00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51a7ec` | **PTRSUB** | `(unique, 0x100007ac, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x51a802` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x51a804` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x51a808` | **CBRANCH** | `` | `(ram, 0x51a81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x51a816` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 161 | `0x51a817` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 162 | `0x51a819` | **CBRANCH** | `` | `(ram, 0x51ab85, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x51a825` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 164 | `0x51a829` | **COPY** | `(ram, 0xb6ec70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x51a830` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x51a835` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x51a841` | **CALL** | `` | `(ram, 0x50e180, 8)` | Direct function call |
| 168 | `0x51a841` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51a841` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51a841` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51a841` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51a841` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51a841` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51a841` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51a841` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51a841` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51a841` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51a841` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51a841` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51a841` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51a841` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51a841` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51a841` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51a841` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51a841` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51a841` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51a841` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51a841` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51a841` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51a841` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51a841` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51a841` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51a841` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51a841` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51a841` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51a841` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51a841` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51a841` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51a841` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51a841` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x51a846` | **INT_ADD** | `(unique, 0x10000848, 4)` | `(unique, 0x10000070, 4), (const, 0xb6feec, 4)` | Integer addition |
| 213 | `0x51a846` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x51a846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x51a849` | **INT_ADD** | `(unique, 0x1000084c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff08, 4)` | Integer addition |
| 216 | `0x51a849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x51a849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x51a84c` | **INT_ADD** | `(unique, 0x10000850, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fef0, 4)` | Integer addition |
| 219 | `0x51a84c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x51a84c` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x51a84c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x51a84f` | **INT_ADD** | `(unique, 0x10000854, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff20, 4)` | Integer addition |
| 223 | `0x51a84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x51a84f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x51a852` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff04, 4)` | Integer addition |
| 226 | `0x51a852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 227 | `0x51a852` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x51a852` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51a852` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51a852` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51a852` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51a852` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51a852` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51a852` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51a852` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51a852` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51a852` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51a852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x51a857` | **INT_ADD** | `(unique, 0x1000085c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff3c, 4)` | Integer addition |
| 246 | `0x51a857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 247 | `0x51a857` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51a857` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x51a857` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x51a857` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x51a857` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x51a857` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x51a857` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51a857` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51a857` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51a857` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x51a857` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51a857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x51a85a` | **INT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff00, 4)` | Integer addition |
| 266 | `0x51a85a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 267 | `0x51a85a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x51a85a` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x51a85a` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51a85a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51a85a` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51a85a` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51a85a` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51a85a` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x51a85a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x51a85a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x51a85a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51a85a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x51a85e` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff1c, 4)` | Integer addition |
| 286 | `0x51a85e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 287 | `0x51a85e` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51a85e` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51a85e` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51a85e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x51a85e` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x51a85e` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x51a85e` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x51a85e` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x51a85e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x51a85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x51a85e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x51a85e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x51a862` | **INT_ADD** | `(unique, 0x10000868, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff40, 4)` | Integer addition |
| 306 | `0x51a862` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 307 | `0x51a862` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51a862` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51a862` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51a862` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51a862` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51a862` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51a862` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51a862` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51a862` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51a862` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x51a862` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51a862` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x51a869` | **INT_ADD** | `(unique, 0x1000086c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff41, 4)` | Integer addition |
| 326 | `0x51a869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 327 | `0x51a869` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51a869` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51a869` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51a869` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x51a869` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x51a869` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51a869` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51a869` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51a869` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51a869` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51a869` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51a869` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x51a870` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 346 | `0x51a870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 347 | `0x51a870` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51a870` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51a870` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51a870` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51a870` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51a870` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51a870` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51a870` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51a870` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51a870` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51a870` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51a870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x51a873` | **INT_ADD** | `(unique, 0x10000874, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 366 | `0x51a873` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 367 | `0x51a873` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51a873` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51a873` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51a873` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51a873` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51a873` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51a873` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51a873` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51a873` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51a873` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51a873` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51a873` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x51a87a` | **CALL** | `` | `(ram, 0x50e090, 8)` | Direct function call |
| 386 | `0x51a87a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51a87a` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51a87a` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51a87a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51a87a` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51a87a` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51a87a` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51a87a` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51a87a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51a87a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51a87a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51a87a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51a87a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51a87a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51a87a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51a87a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51a87a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51a87a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51a87a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51a87a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51a87a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51a87a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51a87a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x51a87a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x51a87a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x51a87a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x51a87a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x51a87a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x51a87a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x51a87a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x51a87a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x51a87a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x51a87a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x51a884` | **CALL** | `` | `(ram, 0x50d860, 8)` | Direct function call |
| 431 | `0x51a884` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x51a884` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x51a884` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x51a884` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x51a884` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x51a884` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x51a884` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x51a884` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x51a884` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x51a884` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x51a884` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x51a884` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x51a884` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x51a884` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x51a884` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x51a884` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x51a884` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x51a884` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x51a884` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x51a884` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x51a884` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51a884` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x51a884` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x51a884` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x51a884` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x51a884` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x51a884` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51a884` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51a884` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51a884` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51a884` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51a884` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51a884` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x51a889` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff18, 4)` | Integer addition |
| 476 | `0x51a889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x51a889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x51a88c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x51a890` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 480 | `0x51a890` | **CBRANCH** | `` | `(ram, 0x51ab0f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x51a896` | **INT_ADD** | `(unique, 0x1000087c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fecc, 4)` | Integer addition |
| 482 | `0x51a896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x51a8a0` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fedc, 4)` | Integer addition |
| 484 | `0x51a8a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x51a8a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x51a8a0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x51a8a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x51a8a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x51a8a9` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000884, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 523 | `0x51a8a9` | **CAST** | `(unique, 0x10000884, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x51a8af` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000888, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 525 | `0x51a8af` | **CAST** | `(unique, 0x10000888, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x51a8bc` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(register, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x51a8c9` | **FLOAT_SUB** | `(unique, 0x10000109, 4)` | `(unique, 0x1000088c, 4), (unique, 0x100000d5, 4)` | Floating-point subtraction |
| 528 | `0x51a8c9` | **CAST** | `(unique, 0x1000088c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x51a8d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 530 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x51a8d3` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x51a8d3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x51a8dd` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0x10000890, 4), (unique, 0x100000dd, 4)` | Floating-point subtraction |
| 548 | `0x51a8dd` | **CAST** | `(unique, 0x10000890, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x51a8f0` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0x10000894, 4), (unique, 0x100000e9, 4)` | Floating-point subtraction |
| 550 | `0x51a8f0` | **CAST** | `(unique, 0x10000894, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x51a8f7` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed0, 4)` | Integer addition |
| 552 | `0x51a8f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 553 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51a8f7` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x51a8f7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51a8f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x51a900` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed8, 4)` | Integer addition |
| 572 | `0x51a900` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x51a900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x51a90b` | **INT_ADD** | `(unique, 0x100008a0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed4, 4)` | Integer addition |
| 575 | `0x51a90b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 576 | `0x51a90b` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x51a90b` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x51a90b` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x51a90b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x51a90b` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x51a90b` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x51a90b` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x51a90b` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x51a90b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x51a90b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x51a90b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x51a90b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x51a90e` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x100008a4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 595 | `0x51a90e` | **CAST** | `(unique, 0x100008a4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x51a914` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x100008a8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 597 | `0x51a914` | **CAST** | `(unique, 0x100008a8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x51a921` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(register, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x51a92a` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000135, 4), (unique, 0x100008ac, 4)` | Floating-point addition |
| 600 | `0x51a92a` | **CAST** | `(unique, 0x100008ac, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x51a936` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100001...` | Store value to memory address |
| 602 | `0x51a936` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x51a936` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x51a936` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x51a936` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x51a936` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x51a936` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x51a936` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x51a936` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x51a936` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x51a936` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x51a936` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x51a941` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x1000013d, 4), (unique, 0x100008b0, 4)` | Floating-point addition |
| 620 | `0x51a941` | **CAST** | `(unique, 0x100008b0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x51a954` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x10000149, 4), (unique, 0x100008b4, 4)` | Floating-point addition |
| 622 | `0x51a954` | **CAST** | `(unique, 0x100008b4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x51a958` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fec4, 4)` | Integer addition |
| 624 | `0x51a958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 625 | `0x51a958` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51a958` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51a958` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x51a958` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x51a958` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x51a958` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51a958` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51a958` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51a958` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51a958` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51a958` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x51a958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x51a95f` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed4, 4)` | Integer addition |
| 644 | `0x51a95f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x51a95f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x51a966` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fee0, 4)` | Integer addition |
| 647 | `0x51a966` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x51a966` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 649 | `0x51a966` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x51a969` | **INT_ADD** | `(unique, 0x100008c4, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fec8, 4)` | Integer addition |
| 651 | `0x51a969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 652 | `0x51a969` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x51a969` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x51a969` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51a969` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51a969` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51a969` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51a969` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51a969` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51a969` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51a969` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51a969` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51a969` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x51a96c` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed4, 4)` | Integer addition |
| 671 | `0x51a96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 672 | `0x51a96c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51a96c` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51a96c` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51a96c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51a96c` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51a96c` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51a96c` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51a96c` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51a96c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51a96c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51a96c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x51a96c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x51a96f` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fee0, 4)` | Integer addition |
| 691 | `0x51a96f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x51a96f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x51a972` | **INT_ADD** | `(unique, 0x100008d0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fec8, 4)` | Integer addition |
| 694 | `0x51a972` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x51a972` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 696 | `0x51a972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x51a975` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fec8, 4)` | Integer addition |
| 698 | `0x51a975` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 699 | `0x51a975` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x51a975` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x51a975` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x51a975` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x51a975` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x51a975` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x51a975` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x51a975` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x51a975` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x51a975` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x51a975` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x51a975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x51a978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 718 | `0x51a978` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x51a978` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x51a978` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51a978` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51a978` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51a978` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51a978` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51a978` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51a978` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51a978` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51a978` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51a978` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51a978` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000109, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51a978` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000119, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51a978` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000125, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51a978` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51a978` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51a978` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000165, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51a978` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000175, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51a978` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000181, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51a978` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51a978` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51a978` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51a978` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51a978` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51a978` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51a978` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51a978` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x1000013d, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51a978` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x10000149, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51a978` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x100000dd, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51a978` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x100000e9, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51a978` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51a978` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51a978` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x51a982` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| | | | | | |
| 764 | `0x51a985` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 765 | `0x51a985` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x51a985` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51a985` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51a985` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51a985` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51a985` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51a985` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51a985` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51a985` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51a985` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51a985` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51a985` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51a985` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x51a985` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x51a985` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x51a985` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x51a985` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x51a985` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x51a985` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x51a985` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51a985` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51a985` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51a985` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51a985` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51a985` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x51a985` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x51a985` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x51a985` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x51a985` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x51a985` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x51a985` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x51a985` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x51a985` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x51a985` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x51a98a` | **COPY** | `(unique, 0x100001ad, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x51a995` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| | | | | | |
| 812 | `0x51a99a` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x51a9a2` | **CBRANCH** | `` | `(ram, 0x51a9ac, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x51a9a4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x51a9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 816 | `0x51a9ae` | **CBRANCH** | `` | `(ram, 0x51a9b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x51a9b2` | **COPY** | `(unique, 0x10000271, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x51a9b8` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fee4, 4)` | Integer addition |
| 819 | `0x51a9b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x51a9b8` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000271, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x51a9b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x51a9c6` | **FLOAT_MULT** | `(unique, 0x10000281, 4)` | `(stack, 0x40, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x51a9d3` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(stack, 0x44, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 824 | `0x51a9e6` | **FLOAT_MULT** | `(unique, 0x10000295, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 825 | `0x51a9f3` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x10000281, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 826 | `0x51a9fe` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(unique, 0x10000289, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 827 | `0x51aa09` | **FLOAT_MULT** | `(unique, 0x10000321, 4)` | `(unique, 0x10000295, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 828 | `0x51aa16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x51aa16` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002b5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 830 | `0x51aa18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 831 | `0x51aa18` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x51aa18` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x51aa18` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x51aa18` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x51aa18` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x51aa18` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x51aa18` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x51aa18` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x51aa18` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x51aa18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x51aa18` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x51aa1a` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed0, 4)` | Integer addition |
| 849 | `0x51aa1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x51aa1a` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x100002f9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 851 | `0x51aa1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x51aa1d` | **INT_ADD** | `(unique, 0x100008e0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fed0, 4)` | Integer addition |
| 853 | `0x51aa1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 854 | `0x51aa1d` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)