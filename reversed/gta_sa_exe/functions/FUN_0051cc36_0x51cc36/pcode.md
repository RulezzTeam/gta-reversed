_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051cc36`

> **Function:** `FUN_0051cc36` | **Entry:** `0x51cc36` | **Total ops:** 804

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
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51cc3c` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51cc42` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x51cc42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x51cc42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51cc48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51cc4c` | **CBRANCH** | `` | `(ram, 0x51d087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51cc52` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x51cc52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x51cc52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51cc55` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x51cc57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x51cc59` | **CBRANCH** | `` | `(ram, 0x51d087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x51cc5f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x51cc67` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x51cc6c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x51cc74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51cc79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x51cc81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x51cc86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51cc8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51cc90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51cc95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51cc9a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51cca9` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x10000377, 4), (unique, 0x7...` | Direct function call |
| 24 | `0x51cca9` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51cca9` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51cca9` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51cca9` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51cca9` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51cca9` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51cca9` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51cca9` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51cca9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51cca9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51cca9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51cca9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51cca9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51cca9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51cca9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51cca9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51cca9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51cca9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51cca9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51cca9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51cca9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7600, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7600, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51cca9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7f00, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51cca9` | **PTRSUB** | `(unique, 0x10000377, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x51cca9` | **COPY** | `(unique, 0x100003d8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x51ccb2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccddc, 4), (stack, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 66 | `0x51ccbe` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x51ccc7` | **CBRANCH** | `` | `(ram, 0x51d080, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x51ccdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x51ccde` | **CBRANCH** | `` | `(ram, 0x51ccf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x51ccec` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x51cced` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 72 | `0x51ccef` | **CBRANCH** | `` | `(ram, 0x51cdba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x51cd03` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x51cd0a` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8ccbc4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 75 | `0x51cd0c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x51cd14` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x51cd22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x51cd27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x51cd2c` | **COPY** | `(ram, 0xb6ec77, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x51cd32` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x51cd3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 82 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51cd3e` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x51cd3e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100003e4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51cd3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51cd3e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51cd3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51cd3e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51cd3e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x51cd3e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x51cd3e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x51cd3e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51cd3e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51cd3e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51cd3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51cd3e` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x51cd46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x51cd48` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x51cd4e` | **CBRANCH** | `` | `(ram, 0x51d080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x51cd54` | **COPY** | `(ram, 0xb700d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x51cd5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 127 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51cd5e` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x51cd5e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51cd5e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51cd5e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51cd5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51cd5e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51cd5e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51cd5e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51cd5e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51cd5e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51cd5e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51cd5e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51cd5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x51cd68` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 167 | `0x51cd68` | **CBRANCH** | `` | `(ram, 0x51cd7c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x51cd70` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(ram, 0xb700d0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x51cd7c` | **COPY** | `(ram, 0xb700cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 170 | `0x51cd7c` | **MULTIEQUAL** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (unique, 0x10000222, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x51cd86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 172 | `0x51cd86` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51cd86` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51cd86` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51cd86` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51cd86` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51cd86` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51cd86` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51cd86` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51cd86` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51cd86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51cd86` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51cd86` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51cd86` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51cd86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51cd86` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51cd86` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51cd86` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x51cd86` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x51cd86` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x51cd86` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x51cd86` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51cd86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x51cd90` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 212 | `0x51cd90` | **CBRANCH** | `` | `(ram, 0x51cda4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x51cd98` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(ram, 0xb700cc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x51cda4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 215 | `0x51cda4` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x51cda4` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x51cda4` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51cda4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x51cda4` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51cda4` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51cda4` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x51cda4` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51cda4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51cda4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51cda4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51cda4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51cda4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51cda4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51cda4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51cda4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51cda4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51cda4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51cda4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51cda4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51cda4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51cda4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x51cdae` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 256 | `0x51cdae` | **CBRANCH** | `` | `(ram, 0x51cdba, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x51cdb0` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (ram, 0x8ccbc4, 4), (ram, 0x8ccbc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (ram, 0x8ccdc0, 4), (ram, 0x8ccdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (ram, 0x8ccdc4, 4), (ram, 0x8ccdc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (ram, 0x8ccdc8, 4), (ram, 0x8ccdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (ram, 0x8ccdcc, 4), (ram, 0x8ccdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (ram, 0x8ccdd0, 4), (ram, 0x8ccdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (ram, 0x8ccdd4, 4), (ram, 0x8ccdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (ram, 0x8ccdd8, 4), (ram, 0x8ccdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (ram, 0x8ccddc, 4), (ram, 0x8ccddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (ram, 0xb6ec77, 1), (ram, 0xb6ec77, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (ram, 0xb700c4, 4), (ram, 0xb700c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (ram, 0xb700c8, 4), (ram, 0xb700c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (ram, 0xb700cc, 4), (ram, 0xb700cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (ram, 0xb700d0, 4), (ram, 0xb700d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x51cdba` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x51cdba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x51cdc5` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100003d8, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 294 | `0x51cdc7` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 295 | `0x51cdcd` | **INT2FLOAT** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 296 | `0x51cdd9` | **FLOAT_DIV** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e0, 4)` | Floating-point division |
| 297 | `0x51cdd9` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 298 | `0x51cde5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003fc, 4)` | Direct copy/assignment of a value |
| 299 | `0x51cde5` | **CAST** | `(unique, 0x100003fc, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x51cded` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000400, 4)` | Direct copy/assignment of a value |
| 301 | `0x51cded` | **CAST** | `(unique, 0x10000400, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x51cdf5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000404, 4)` | Direct copy/assignment of a value |
| 303 | `0x51cdf5` | **CAST** | `(unique, 0x10000404, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x51ce11` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 305 | `0x51ce11` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51ce11` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51ce11` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51ce11` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51ce11` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51ce11` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51ce11` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x51ce11` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51ce11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51ce11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51ce11` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51ce11` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51ce11` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51ce11` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51ce11` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51ce11` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51ce11` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51ce11` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51ce11` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51ce11` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51ce11` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51ce11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51ce11` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x10000408, 4)` | Direct copy/assignment of a value |
| 345 | `0x51ce11` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x51ce1a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 347 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51ce1a` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51ce1a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51ce1a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51ce1a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51ce1a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51ce1a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51ce1a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51ce1a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51ce1a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51ce1a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51ce1a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51ce1a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51ce1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x51ce25` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 387 | `0x51ce2d` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x1000040c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| 388 | `0x51ce2d` | **CAST** | `(unique, 0x1000040c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x51ce33` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(register, 0xc, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x51ce3d` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(stack, 0x0, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x51ce47` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000dc, 4)` | Floating-point addition |
| | | | | | |
| 392 | `0x51ce49` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000268, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x51ce53` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x10000410, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 394 | `0x51ce53` | **CAST** | `(unique, 0x10000410, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x51ce59` | **FLOAT_MULT** | `(unique, 0x10000274, 4)` | `(unique, 0x10000414, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 396 | `0x51ce59` | **CAST** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x51ce63` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x10000418, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 398 | `0x51ce63` | **CAST** | `(unique, 0x10000418, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x51ce69` | **FLOAT_MULT** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000270, 4), (ram, 0xb700cc, 4)` | Floating-point multiplication |
| 400 | `0x51ce69` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x51ce79` | **FLOAT_MULT** | `(unique, 0x10000420, 4)` | `(unique, 0x10000274, 4), (ram, 0xb700cc, 4)` | Floating-point multiplication |
| 402 | `0x51ce79` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x51ce87` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0x10000278, 4), (ram, 0xb700cc, 4)` | Floating-point multiplication |
| 404 | `0x51ce87` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x51ce91` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x10000240, 4), (ram, 0x8ccdd8, 4)` | Floating-point multiplication |
| 406 | `0x51ce91` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x51cea1` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000244, 4), (ram, 0x8ccdd8, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x51ceaf` | **FLOAT_MULT** | `(unique, 0x100002bc, 4)` | `(unique, 0x10000248, 4), (ram, 0x8ccdd8, 4)` | Floating-point multiplication |
| | | | | | |
| 409 | `0x51cebd` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x1000042c, 4), (ram, 0x8ccdd4, 4)` | Floating-point multiplication |
| 410 | `0x51cebd` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x51cec7` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x10000430, 4), (ram, 0x8ccdd4, 4)` | Floating-point multiplication |
| 412 | `0x51cec7` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x51ced1` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000434, 4), (ram, 0x8ccdd4, 4)` | Floating-point multiplication |
| 414 | `0x51ced1` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x51cedd` | **FLOAT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x51cee9` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(stack, 0x14, 4), (unique, 0x100002dc, 4)` | Floating-point addition |
| | | | | | |
| 417 | `0x51cefd` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100002f0, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x51cf15` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000438, 4), (ram, 0x8ccdd0, 4)` | Floating-point multiplication |
| 419 | `0x51cf15` | **CAST** | `(unique, 0x10000438, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x51cf23` | **FLOAT_MULT** | `(unique, 0x10000310, 4)` | `(unique, 0x100002b0, 4), (ram, 0x8ccdd0, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x51cf2d` | **FLOAT_MULT** | `(unique, 0x10000334, 4)` | `(unique, 0x100002bc, 4), (ram, 0x8ccdd0, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x51cf39` | **FLOAT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (unique, 0x100002cc, 4)` | Floating-point addition |
| | | | | | |
| 423 | `0x51cf41` | **FLOAT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x51cf49` | **FLOAT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000334, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x51cf51` | **FLOAT_MULT** | `(unique, 0x10000340, 4)` | `(stack, 0x20, 4), (ram, 0x8ccdcc, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x51cf5b` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(stack, 0x24, 4), (ram, 0x8ccdcc, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x51cf65` | **FLOAT_MULT** | `(unique, 0x10000354, 4)` | `(stack, 0x28, 4), (ram, 0x8ccdcc, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x51cf71` | **FLOAT_ADD** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000300, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x51cf79` | **FLOAT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000314, 4)` | Floating-point addition |
| | | | | | |
| 430 | `0x51cf83` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x51cf89` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccba0, 4)` | P-code operation |
| | | | | | |
| 432 | `0x51cf8f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 433 | `0x51cf93` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 434 | `0x51cf95` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccba4, 4)` | P-code operation |
| | | | | | |
| 435 | `0x51cf9b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 436 | `0x51cf9d` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 437 | `0x51cf9f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccdc8, 4)` | P-code operation |
| | | | | | |
| 438 | `0x51cfa5` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x51cfa7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43b40000, 4)` | P-code operation |
| 440 | `0x51cfa7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x51cfad` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 442 | `0x51cfad` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x51cfb3` | **CALLOTHER** | `(unique, 0x1000043c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 444 | `0x51cfb3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000043c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x51cfb7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x20, 4)` | P-code operation |
| | | | | | |
| 446 | `0x51cfbb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccdc4, 4)` | P-code operation |
| 447 | `0x51cfbb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x51cfc1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x24, 4)` | P-code operation |
| | | | | | |
| 449 | `0x51cfc5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccdc4, 4)` | P-code operation |
| 450 | `0x51cfc5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x51cfcf` | **FLOAT_MULT** | `(unique, 0x10000360, 4)` | `(stack, 0x28, 4), (ram, 0x8ccdc4, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x51cfdb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x51cfdd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 454 | `0x51cfe1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x51cfe3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000360, 4)` | P-code operation |
| | | | | | |
| 456 | `0x51cfe7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x51cfe9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 458 | `0x51cff3` | **FLOAT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0xa900, 4), (unique, 0x10000344, 4)` | Floating-point addition |
| 459 | `0x51cff3` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x51d001` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000318, 4)` | P-code operation |
| 461 | `0x51d001` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 462 | `0x51d007` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x51d00f` | **FLOAT2FLOAT** | `(unique, 0x1000044a, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 464 | `0x51d00f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x51d013` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x51d01d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x51d026` | **FLOAT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000120, 4)` | Floating-point addition |
| 468 | `0x51d026` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x51d028` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x51d039` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 471 | `0x51d039` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x51d039` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x51d039` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x51d039` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51d039` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51d039` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51d039` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51d039` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51d039` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51d039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51d039` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100003e8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51d039` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002cc, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51d039` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100002e0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51d039` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000f4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51d039` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51d039` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51d039` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51d039` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51d039` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51d039` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51d039` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000360, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000194, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000017c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000284, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000298, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002a4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51d039` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000254, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51d039` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x51d04d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x51d053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000368, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x51d053` | **INT_AND** | `(unique, 0x10000368, 4)` | `(ram, 0xb700c8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 514 | `0x51d056` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x51d05c` | **CBRANCH** | `` | `(ram, 0x51d069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 516 | `0x51d05c` | **COPY** | `(unique, 0x100003dc, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x51d05e` | **INT_OR** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 518 | `0x51d067` | **BRANCH** | `` | `(ram, 0x51d06f, 1)` | Unconditional jump to target address |
| 519 | `0x51d067` | **COPY** | `(unique, 0x100003e0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x51d06f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x51d06f` | **MULTIEQUAL** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (ram, 0xb700c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x51d073` | **CBRANCH** | `` | `(ram, 0x51d096, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x51d075` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 524 | `0x51d076` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x51d07e` | **CBRANCH** | `` | `(ram, 0x51d0a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (ram, 0x8ccbc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (ram, 0x8ccdc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (ram, 0x8ccdc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (ram, 0x8ccdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (ram, 0x8ccdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (ram, 0x8ccdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (ram, 0x8ccdd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (ram, 0x8ccdd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x51d080` | **MULTIEQUAL** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (ram, 0x8ccddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (ram, 0xb700c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (ram, 0xb700c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (ram, 0xb700cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (ram, 0xb700d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x51d080` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x51d087` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 548 | `0x51d087` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 549 | `0x51d087` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 550 | `0x51d087` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 551 | `0x51d087` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 552 | `0x51d087` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 553 | `0x51d087` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 554 | `0x51d087` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 555 | `0x51d087` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 556 | `0x51d087` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 557 | `0x51d087` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 558 | `0x51d087` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 559 | `0x51d087` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 560 | `0x51d087` | **COPY** | `(ram, 0xb6ec77, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 561 | `0x51d087` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 562 | `0x51d087` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 563 | `0x51d087` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 564 | `0x51d087` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 565 | `0x51d087` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 566 | `0x51d087` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 567 | `0x51d087` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 568 | `0x51d087` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x51d08a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x51d08a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 571 | `0x51d08a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x51d08a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 573 | `0x51d08a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x51d093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 575 | `0x51d093` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 576 | `0x51d093` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 577 | `0x51d093` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 578 | `0x51d093` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 579 | `0x51d093` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 580 | `0x51d093` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 581 | `0x51d093` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 582 | `0x51d093` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 583 | `0x51d093` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 584 | `0x51d093` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 585 | `0x51d093` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 586 | `0x51d093` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 587 | `0x51d093` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 588 | `0x51d093` | **COPY** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1)` | Direct copy/assignment of a value |
| 589 | `0x51d093` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 590 | `0x51d093` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 591 | `0x51d093` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 592 | `0x51d093` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 593 | `0x51d093` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 594 | `0x51d093` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 595 | `0x51d093` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 596 | `0x51d093` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 597 | `0x51d093` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 598 | `0x51d093` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 599 | `0x51d093` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 600 | `0x51d093` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 601 | `0x51d093` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 602 | `0x51d093` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 603 | `0x51d093` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 604 | `0x51d093` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 605 | `0x51d093` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 606 | `0x51d093` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 607 | `0x51d093` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 608 | `0x51d093` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 609 | `0x51d093` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 610 | `0x51d093` | **COPY** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1)` | Direct copy/assignment of a value |
| 611 | `0x51d093` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 612 | `0x51d093` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 613 | `0x51d093` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 614 | `0x51d093` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 615 | `0x51d093` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 616 | `0x51d093` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 617 | `0x51d093` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 618 | `0x51d093` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 619 | `0x51d093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 620 | `0x51d093` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 621 | `0x51d093` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 622 | `0x51d093` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 623 | `0x51d093` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 624 | `0x51d093` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 625 | `0x51d093` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 626 | `0x51d093` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 627 | `0x51d093` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 628 | `0x51d093` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 629 | `0x51d093` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 630 | `0x51d093` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 631 | `0x51d093` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 632 | `0x51d093` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 633 | `0x51d093` | **COPY** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1)` | Direct copy/assignment of a value |
| 634 | `0x51d093` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 635 | `0x51d093` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 636 | `0x51d093` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 637 | `0x51d093` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 638 | `0x51d093` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 639 | `0x51d093` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 640 | `0x51d093` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 641 | `0x51d093` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 642 | `0x51d093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 643 | `0x51d093` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 644 | `0x51d093` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 645 | `0x51d093` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 646 | `0x51d093` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 647 | `0x51d093` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 648 | `0x51d093` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 649 | `0x51d093` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 650 | `0x51d093` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 651 | `0x51d093` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 652 | `0x51d093` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 653 | `0x51d093` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 654 | `0x51d093` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 655 | `0x51d093` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 656 | `0x51d093` | **COPY** | `(ram, 0xb6ec77, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 657 | `0x51d093` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 658 | `0x51d093` | **COPY** | `(ram, 0xb700c4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 659 | `0x51d093` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 660 | `0x51d093` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 661 | `0x51d093` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 662 | `0x51d093` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 663 | `0x51d093` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 664 | `0x51d093` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x51d093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 666 | `0x51d093` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 667 | `0x51d093` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 668 | `0x51d093` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 669 | `0x51d093` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 670 | `0x51d093` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 671 | `0x51d093` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 672 | `0x51d093` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 673 | `0x51d093` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 674 | `0x51d093` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 675 | `0x51d093` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 676 | `0x51d093` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 677 | `0x51d093` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 678 | `0x51d093` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 679 | `0x51d093` | **COPY** | `(ram, 0xb6ec77, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 680 | `0x51d093` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 681 | `0x51d093` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 682 | `0x51d093` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 683 | `0x51d093` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 684 | `0x51d093` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 685 | `0x51d093` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 686 | `0x51d093` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 687 | `0x51d093` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 688 | `0x51d093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 689 | `0x51d096` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 690 | `0x51d09f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8ccdc0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 691 | `0x51d09f` | **CBRANCH** | `` | `(ram, 0x51d0a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x51d0a1` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x51d0a7` | **MULTIEQUAL** | `(ram, 0xb700c4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (ram, 0xb700c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 694 | `0x51d0ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 695 | `0x51d0b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x51d0bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x1b, 4), (unique, 0x7600, 4)...` | Direct function call |
| 697 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x51d0bb` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x51d0bb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x51d0bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x51d0bb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x51d0bb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x51d0bb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x51d0bb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x51d0bb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x51d0bb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x51d0bb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51d0bb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51d0bb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51d0bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x51d0c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x51d0c2` | **CBRANCH** | `` | `(ram, 0x51d080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x51d0d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 739 | `0x51d0d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 740 | `0x51d0e0` | **CALL** | `` | `(ram, 0x50dd70, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 741 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51d0e0` | **INDIRECT** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51d0e0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51d0e0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51d0e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51d0e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51d0e0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51d0e0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51d0e0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51d0e0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x51d0e0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x51d0e0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x51d0e0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51d0e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x51d0e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x51d0f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 782 | `0x51d0f1` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 783 | `0x51d0f1` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 784 | `0x51d0f1` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 785 | `0x51d0f1` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 786 | `0x51d0f1` | **COPY** | `(ram, 0x8ccbc4, 4)` | `(ram, 0x8ccbc4, 4)` | Direct copy/assignment of a value |
| 787 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdc0, 4)` | `(ram, 0x8ccdc0, 4)` | Direct copy/assignment of a value |
| 788 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdc4, 4)` | `(ram, 0x8ccdc4, 4)` | Direct copy/assignment of a value |
| 789 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdc8, 4)` | `(ram, 0x8ccdc8, 4)` | Direct copy/assignment of a value |
| 790 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdcc, 4)` | `(ram, 0x8ccdcc, 4)` | Direct copy/assignment of a value |
| 791 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdd0, 4)` | `(ram, 0x8ccdd0, 4)` | Direct copy/assignment of a value |
| 792 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdd4, 4)` | `(ram, 0x8ccdd4, 4)` | Direct copy/assignment of a value |
| 793 | `0x51d0f1` | **COPY** | `(ram, 0x8ccdd8, 4)` | `(ram, 0x8ccdd8, 4)` | Direct copy/assignment of a value |
| 794 | `0x51d0f1` | **COPY** | `(ram, 0x8ccddc, 4)` | `(ram, 0x8ccddc, 4)` | Direct copy/assignment of a value |
| 795 | `0x51d0f1` | **COPY** | `(ram, 0xb6ec77, 1)` | `(ram, 0xb6ec77, 1)` | Direct copy/assignment of a value |
| 796 | `0x51d0f1` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 797 | `0x51d0f1` | **COPY** | `(ram, 0xb700c4, 4)` | `(ram, 0xb700c4, 4)` | Direct copy/assignment of a value |
| 798 | `0x51d0f1` | **COPY** | `(ram, 0xb700c8, 4)` | `(ram, 0xb700c8, 4)` | Direct copy/assignment of a value |
| 799 | `0x51d0f1` | **COPY** | `(ram, 0xb700cc, 4)` | `(ram, 0xb700cc, 4)` | Direct copy/assignment of a value |
| 800 | `0x51d0f1` | **COPY** | `(ram, 0xb700d0, 4)` | `(ram, 0xb700d0, 4)` | Direct copy/assignment of a value |
| 801 | `0x51d0f1` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 802 | `0x51d0f1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 803 | `0x51d0f1` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference


---

[Next part →](pcode_2.md)