_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051b126`

> **Function:** `FUN_0051b126` | **Entry:** `0x51b126` | **Total ops:** 1817

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `0x517130` | — | [method.md](../thunk_FUN_00407e04_0x517130/method.md) | No |
| `FUN_0050d860` | `0x50d860` | — | [method.md](../FUN_0050d860_0x50d860/method.md) | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_004058ee` | `0x509a30` | — | [method.md](../thunk_FUN_004058ee_0x509a30/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |
| float10 | float10 | — |
| bool | bool | — |
| float | float | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51b12b` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51b132` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x51b132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x51b132` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51b138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51b13f` | **CBRANCH** | `` | `(ram, 0x51b748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51b145` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x51b145` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x51b145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51b148` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x51b14a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x51b14c` | **CBRANCH** | `` | `(ram, 0x51b748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x51b152` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x51b15a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x51b15f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x51b164` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51b169` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x51b16e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x51b173` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51b178` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51b17d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51b182` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51b187` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51b18c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x51b196` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 25 | `0x51b196` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51b196` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51b196` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51b196` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51b196` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51b196` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51b196` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51b196` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51b196` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51b196` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51b196` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51b196` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51b196` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51b196` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51b196` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51b196` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51b196` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51b196` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51b196` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51b196` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51b196` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51b196` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51b196` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51b196` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x51b196` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x51b196` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000596, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51b196` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7f00, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51b196` | **COPY** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x51b1a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x51b1a0` | **INT_AND** | `(unique, 0x100000a3, 4)` | `(ram, 0xb70078, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x51b1a8` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x51b1ac` | **CBRANCH** | `` | `(ram, 0x51b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x51b1ae` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb70078, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 80 | `0x51b1b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x51b1b6` | **INT_AND** | `(unique, 0x100000a7, 4)` | `(ram, 0xb70078, 4), (const, 0x2, 4)` | Bitwise AND |
| 82 | `0x51b1b6` | **MULTIEQUAL** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x51b1be` | **CBRANCH** | `` | `(ram, 0x51b1ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x51b1c0` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb70078, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x51b1c8` | **COPY** | `(ram, 0xb70074, 4)` | `(ram, 0x8ccd58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x51b1ce` | **MULTIEQUAL** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (ram, 0xb70074, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x51b1ce` | **MULTIEQUAL** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x51b1d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x51b1db` | **CBRANCH** | `` | `(ram, 0x51b1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x51b1e9` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 91 | `0x51b1ea` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 92 | `0x51b1ec` | **CBRANCH** | `` | `(ram, 0x51b4e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x51b1f2` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x51b1fc` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8ccbac, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 95 | `0x51b1fe` | **COPY** | `(ram, 0xb70074, 4)` | `(ram, 0x8ccd58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x51b209` | **COPY** | `(ram, 0xb6ec71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x51b210` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x51b21b` | **CALL** | `` | `(ram, 0x50d860, 8)` | Direct function call |
| 99 | `0x51b21b` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51b21b` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51b21b` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51b21b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51b21b` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51b21b` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51b21b` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51b21b` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51b21b` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51b21b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51b21b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51b21b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51b21b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51b21b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51b21b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51b21b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51b21b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51b21b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51b21b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51b21b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51b21b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51b21b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51b21b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51b21b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51b21b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51b21b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51b21b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x51b224` | **FLOAT_MULT** | `(unique, 0x10000383, 4)` | `(stack, 0x10, 4), (ram, 0x8ccd54, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x51b235` | **FLOAT_MULT** | `(unique, 0x10000397, 4)` | `(stack, 0x14, 4), (ram, 0x8ccd54, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x51b241` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x51b243` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(stack, 0x18, 4), (ram, 0x8ccd54, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x51b252` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x51b259` | **FLOAT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (unique, 0x100005b2, 4)` | Floating-point addition |
| 154 | `0x51b259` | **CAST** | `(unique, 0x100005b2, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x51b260` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x51b272` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x100005b6, 4), (unique, 0x10000397, 4)` | Floating-point addition |
| 157 | `0x51b272` | **CAST** | `(unique, 0x100005b6, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x51b275` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x51b28a` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100005ba, 4), (unique, 0x100003ab, 4)` | Floating-point addition |
| 160 | `0x51b28a` | **CAST** | `(unique, 0x100005ba, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x51b298` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7f00, 4), (ram, 0x8ccd54, ...` | Direct function call |
| 162 | `0x51b298` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51b298` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51b298` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51b298` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51b298` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51b298` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51b298` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51b298` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51b298` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51b298` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51b298` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51b298` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51b298` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51b298` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51b298` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51b298` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51b298` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51b298` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100003ab, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51b298` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51b298` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51b298` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51b298` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51b298` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10000387, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51b298` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x1000039b, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51b298` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100000e7, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51b298` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51b298` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x51b29d` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x51b2a2` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 213 | `0x51b2a7` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x51b2af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 215 | `0x51b2af` | **CBRANCH** | `` | `(ram, 0x51b741, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x51b2c0` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x51b2c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51b2c0` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (ram, 0x8ccbac, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (ram, 0x8ccd2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (ram, 0x8ccd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (ram, 0x8ccd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (ram, 0x8ccd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (ram, 0x8ccd3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (ram, 0x8ccd40, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (ram, 0x8ccd44, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (ram, 0x8ccd48, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (ram, 0x8ccd4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (ram, 0x8ccd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (ram, 0x8ccd54, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (ram, 0x8ccd58, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (ram, 0xb6ec71, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (ram, 0xb70068, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (ram, 0xb7006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (ram, 0xb70070, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (ram, 0xb70074, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (ram, 0xb70078, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x51b2c0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x51b2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x51b2c3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 269 | `0x51b2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005be, 4)` | Load value from memory address |
| 270 | `0x51b2c3` | **PTRSUB** | `(unique, 0x100004f5, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x51b2c3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100004f5, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 272 | `0x51b2c3` | **CAST** | `(unique, 0x100005be, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x51b2ca` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 274 | `0x51b2ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x51b2ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x51b2cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x51b2cd` | **INT_AND** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 278 | `0x51b2cf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 279 | `0x51b2cf` | **PTRSUB** | `(unique, 0x10000505, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x51b2cf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000505, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x51b2d6` | **CBRANCH** | `` | `(ram, 0x51b2e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x51b2d8` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 283 | `0x51b2d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x51b2dd` | **CBRANCH** | `` | `(ram, 0x51b4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 285 | `0x51b2dd` | **COPY** | `(unique, 0x1000054e, 4)` | `(ram, 0xb70068, 4)` | Direct copy/assignment of a value |
| 286 | `0x51b2dd` | **COPY** | `(unique, 0x1000056e, 4)` | `(ram, 0xb7006c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x51b2e3` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x51b2e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x51b2e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x51b2e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x51b2e8` | **CBRANCH** | `` | `(ram, 0x51b2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x51b2ec` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 293 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x51b2ec` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51b2ec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51b2ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51b2ec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51b2ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x51b2ec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51b2ec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51b2ec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51b2ec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51b2ec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51b2ec` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51b2ec` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51b2ec` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51b2ec` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51b2ec` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51b2ec` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51b2ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x51b2f1` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x51b2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x51b2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x51b2f8` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 346 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51b2f8` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51b2f8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51b2f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51b2f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51b2f8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51b2f8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51b2f8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51b2f8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51b2f8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51b2f8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51b2f8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51b2f8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51b2f8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51b2f8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51b2f8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51b2f8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x51b2fd` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 396 | `0x51b2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (ram, 0x8ccbac, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (ram, 0x8ccd2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (ram, 0x8ccd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (ram, 0x8ccd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (ram, 0x8ccd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (ram, 0x8ccd3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (ram, 0x8ccd40, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (ram, 0x8ccd44, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (ram, 0x8ccd48, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (ram, 0x8ccd4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (ram, 0x8ccd50, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (ram, 0x8ccd54, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (ram, 0x8ccd58, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (ram, 0xb6ec71, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (ram, 0xb70068, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (ram, 0xb7006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (ram, 0xb70070, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (ram, 0xb70074, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (ram, 0xb70078, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x51b2fd` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x51b2fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x51b2fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x51b300` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 448 | `0x51b300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x51b300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x51b30e` | **CBRANCH** | `` | `(ram, 0x51b4cd, 1), (unique, 0x100003b6, 1)` | Conditional branch based on boolean condition |
| 451 | `0x51b30e` | **FLOAT_LESS** | `(unique, 0x100003b6, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 452 | `0x51b30e` | **COPY** | `(unique, 0x10000552, 4)` | `(ram, 0xb70068, 4)` | Direct copy/assignment of a value |
| 453 | `0x51b30e` | **COPY** | `(unique, 0x10000572, 4)` | `(ram, 0xb7006c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x51b314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d6, 4)` | Load value from memory address |
| 455 | `0x51b314` | **CAST** | `(unique, 0x100005d6, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x51b316` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 457 | `0x51b316` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x51b316` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 459 | `0x51b316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x51b31b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509a30, 8), (register, 0x4, 4)` | Direct function call |
| 461 | `0x51b31b` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51b31b` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51b31b` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x51b31b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x51b31b` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x51b31b` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51b31b` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51b31b` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x51b31b` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x51b31b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51b31b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51b31b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51b31b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51b31b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51b31b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51b31b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51b31b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51b31b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51b31b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51b31b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51b31b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51b31b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51b31b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51b31b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51b31b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51b31b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51b31b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x51b323` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x51b325` | **CBRANCH** | `` | `(ram, 0x51b4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 512 | `0x51b325` | **COPY** | `(unique, 0x10000556, 4)` | `(ram, 0xb70068, 4)` | Direct copy/assignment of a value |
| 513 | `0x51b325` | **COPY** | `(unique, 0x10000576, 4)` | `(ram, 0xb7006c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x51b32b` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 515 | `0x51b32b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x51b32b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x51b32e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x51b330` | **CBRANCH** | `` | `(ram, 0x51b337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x51b332` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 520 | `0x51b332` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x51b335` | **BRANCH** | `` | `(ram, 0x51b33a, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x51b337` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 523 | `0x51b337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x51b33a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 525 | `0x51b33a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x51b33c` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (unique, 0x100005ea, 4)` | Floating-point subtraction |
| 527 | `0x51b33c` | **CAST** | `(unique, 0x100005ea, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x51b340` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x51b340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x51b343` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0x100005ee, 4)` | Floating-point subtraction |
| 531 | `0x51b343` | **CAST** | `(unique, 0x100005ee, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x51b349` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000161, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x51b34d` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x51b34f` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000159, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x51b351` | **FLOAT_SQRT** | `(unique, 0x100005f2, 4)` | `(unique, 0x10000139, 4)` | Floating-point square root |
| 536 | `0x51b351` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x51b357` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x51b35b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005f6, 4), (unique, 0x100005fa, 4)` | Floating-point less-than |
| 539 | `0x51b35b` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| 540 | `0x51b35b` | **CAST** | `(unique, 0x100005fa, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x51b364` | **CBRANCH** | `` | `(ram, 0x51b4cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x51b364` | **COPY** | `(unique, 0x1000055a, 4)` | `(ram, 0xb70068, 4)` | Direct copy/assignment of a value |
| 543 | `0x51b364` | **COPY** | `(unique, 0x1000057a, 4)` | `(ram, 0xb7006c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x51b379` | **CBRANCH** | `` | `(ram, 0x51b4cd, 1), (unique, 0x100003c3, 1)` | Conditional branch based on boolean condition |
| 545 | `0x51b379` | **FLOAT_LESS** | `(unique, 0x100003c3, 1)` | `(ram, 0x8ccd50, 4), (unique, 0x100005fe, 4)` | Floating-point less-than |
| 546 | `0x51b379` | **COPY** | `(unique, 0x1000055e, 4)` | `(ram, 0xb70068, 4)` | Direct copy/assignment of a value |
| 547 | `0x51b379` | **COPY** | `(unique, 0x1000057e, 4)` | `(ram, 0xb7006c, 4)` | Direct copy/assignment of a value |
| 548 | `0x51b379` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x51b381` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 550 | `0x51b381` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51b381` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51b381` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51b381` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x51b381` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51b381` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x51b381` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x51b381` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x51b381` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x51b381` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x51b381` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x51b381` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51b381` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51b381` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51b381` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51b381` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x51b381` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x51b381` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x51b381` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x51b381` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x51b381` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x51b381` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x51b381` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x51b381` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x51b381` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x51b381` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x51b381` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x51b396` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 600 | `0x51b396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x51b396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x51b39b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x51b3a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8), (unique, 0x7600, 4)` | Direct function call |
| 604 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x51b3a4` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x51b3a4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x51b3a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51b3a4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51b3a4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x51b3a4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x51b3a4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x51b3a4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51b3a4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51b3a4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51b3a4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51b3a4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51b3a4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x51b3a4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x51b3a4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x51b3a4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x51b3a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x51b3aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 654 | `0x51b3b2` | **CALL** | `(unique, 0x10000606, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 655 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x51b3b2` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51b3b2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51b3b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51b3b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51b3b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51b3b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51b3b2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51b3b2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51b3b2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x51b3b2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x51b3b2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x51b3b2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x51b3b2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x51b3b2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x51b3b2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x51b3b2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x51b3b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x51b3b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x51b3b7` | **LOAD** | `(unique, 0x1000060a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 706 | `0x51b3b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x51b3bd` | **LOAD** | `(unique, 0x1000060e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x51b3bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 709 | `0x51b3bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x51b3c4` | **LOAD** | `(unique, 0x10000612, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x51b3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x51b3c4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x51b3d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 714 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51b3d0` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51b3d0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51b3d0` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51b3d0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51b3d0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51b3d0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51b3d0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51b3d0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51b3d0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51b3d0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51b3d0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51b3d0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51b3d0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51b3d0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51b3d0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51b3d0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51b3d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x51b3d9` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 764 | `0x51b3d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x51b3d9` | **FLOAT_SUB** | `(unique, 0x1000061e, 4)` | `(unique, 0x1000061a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 766 | `0x51b3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| 767 | `0x51b3d9` | **CAST** | `(unique, 0x1000061a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 768 | `0x51b3d9` | **CAST** | `(unique, 0x100001a5, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x51b3e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 770 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccbac, 4)` | `(ram, 0x8ccbac, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd2c, 4)` | `(ram, 0x8ccd2c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd30, 4)` | `(ram, 0x8ccd30, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd34, 4)` | `(ram, 0x8ccd34, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd38, 4)` | `(ram, 0x8ccd38, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd3c, 4)` | `(ram, 0x8ccd3c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd40, 4)` | `(ram, 0x8ccd40, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd44, 4)` | `(ram, 0x8ccd44, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd48, 4)` | `(ram, 0x8ccd48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd4c, 4)` | `(ram, 0x8ccd4c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd50, 4)` | `(ram, 0x8ccd50, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd54, 4)` | `(ram, 0x8ccd54, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x51b3e2` | **INDIRECT** | `(ram, 0x8ccd58, 4)` | `(ram, 0x8ccd58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb6ec71, 1)` | `(ram, 0xb6ec71, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb70068, 4)` | `(ram, 0xb70068, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb7006c, 4)` | `(ram, 0xb7006c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb70070, 4)` | `(ram, 0xb70070, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb70074, 4)` | `(ram, 0xb70074, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb70078, 4)` | `(ram, 0xb70078, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x51b3e2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x51b3e2` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100001a5, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x51b3e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x51b3e2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x51b3e2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x51b3e2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x51b3e2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x51b3e2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x51b3e2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x51b3e2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x51b3e2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x51b3e2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x51b3e2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x51b3e2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x51b3e2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51b3e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x51b3e7` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 820 | `0x51b3e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x51b3e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x51b3ea` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 823 | `0x51b3f0` | **FLOAT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000626, 4)` | Floating-point addition |
| 824 | `0x51b3f0` | **CAST** | `(unique, 0x10000626, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 825 | `0x51b3f0` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x51b3fc` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0x1000062e, 4), (unique, 0x10000632, 4)` | Floating-point subtraction |
| 827 | `0x51b3fc` | **CAST** | `(unique, 0x1000062e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 828 | `0x51b3fc` | **CAST** | `(unique, 0x10000632, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x51b410` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0x10000636, 4), (unique, 0x1000063a, 4)` | Floating-point subtraction |
| 830 | `0x51b410` | **CAST** | `(unique, 0x10000636, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 831 | `0x51b410` | **CAST** | `(unique, 0x1000063a, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x51b420` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(unique, 0x1000063e, 4), (unique, 0x10000642, 4)` | Floating-point subtraction |
| 833 | `0x51b420` | **CAST** | `(unique, 0x1000063e, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| 834 | `0x51b420` | **CAST** | `(unique, 0x10000642, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)