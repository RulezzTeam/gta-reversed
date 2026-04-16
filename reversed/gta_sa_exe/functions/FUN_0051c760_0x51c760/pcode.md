_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051c760`

> **Function:** `FUN_0051c760` | **Entry:** `0x51c760` | **Total ops:** 821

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
| `FUN_00516b00` | `0x516b00` | — | [method.md](../FUN_00516b00_0x516b00/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51c76c` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51c772` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x51c772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x51c772` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51c778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51c77c` | **CBRANCH** | `` | `(ram, 0x51c83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51c782` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x51c782` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x51c782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51c785` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x51c787` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x51c789` | **CBRANCH** | `` | `(ram, 0x51c83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x51c78f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x51c797` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x51c79c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x51c7a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51c7a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x51c7b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x51c7b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51c7bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51c7c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51c7c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51c7ca` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51c7d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x51c7d9` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 25 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51c7d9` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51c7d9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x7f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x7f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51c7d9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x7f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51c7d9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51c7d9` | **COPY** | `(unique, 0x10000375, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x51c7e2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccdbc, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x51c7ee` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x51c7f7` | **CBRANCH** | `` | `(ram, 0x51c838, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x51c808` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x51c80a` | **CBRANCH** | `` | `(ram, 0x51c84e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x51c818` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 68 | `0x51c819` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (ram, 0x8ccb9c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 69 | `0x51c81b` | **CBRANCH** | `` | `(ram, 0x51c84e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x51c822` | **CALL** | `(unique, 0x100003a1, 10)` | `(ram, 0x516b00, 8)` | Direct function call |
| 71 | `0x51c822` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x51c822` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x51c822` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x51c822` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51c822` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51c822` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51c822` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51c822` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51c822` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51c822` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x51c822` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51c822` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51c822` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x51c827` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8ccdb8, 4)` | P-code operation |
| 110 | `0x51c827` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 111 | `0x51c832` | **CBRANCH** | `` | `(ram, 0x51c8ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (ram, 0x8ccbc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (ram, 0x8ccd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (ram, 0x8ccd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (ram, 0x8ccda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (ram, 0x8ccda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (ram, 0x8ccda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (ram, 0x8ccdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (ram, 0x8ccdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (ram, 0x8ccdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (ram, 0x8ccdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x51c838` | **MULTIEQUAL** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (ram, 0x8ccdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (ram, 0xb700b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (ram, 0xb700bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (ram, 0xb700c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x51c838` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x51c83f` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 135 | `0x51c83f` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 136 | `0x51c83f` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 137 | `0x51c83f` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 138 | `0x51c83f` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 139 | `0x51c83f` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 140 | `0x51c83f` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 141 | `0x51c83f` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 142 | `0x51c83f` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 143 | `0x51c83f` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 144 | `0x51c83f` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 145 | `0x51c83f` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 146 | `0x51c83f` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 147 | `0x51c83f` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 148 | `0x51c83f` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 149 | `0x51c83f` | **COPY** | `(ram, 0xb6ec76, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 150 | `0x51c83f` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 151 | `0x51c83f` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 152 | `0x51c83f` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 153 | `0x51c83f` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 154 | `0x51c83f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 155 | `0x51c83f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 156 | `0x51c83f` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x51c842` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 165 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 166 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 167 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 168 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 169 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 170 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 171 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 172 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 173 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 174 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 175 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 176 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 177 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 178 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 179 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1)` | Direct copy/assignment of a value |
| 180 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 181 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 182 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 183 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 184 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 185 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 186 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 187 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 188 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 189 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 190 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 191 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 192 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 193 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 194 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 195 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 196 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 197 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 198 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 199 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 200 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 201 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 202 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1)` | Direct copy/assignment of a value |
| 203 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 205 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 206 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 207 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 208 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 209 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 210 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 211 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 212 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 213 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 214 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 215 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 216 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 217 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 218 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 219 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 220 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 221 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 222 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 223 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 224 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 225 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 226 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1)` | Direct copy/assignment of a value |
| 227 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 229 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 230 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 231 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 232 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 233 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 234 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 236 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 237 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 238 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 239 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 240 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 241 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 242 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 243 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 244 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 245 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 246 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 247 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 248 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 249 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 250 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 251 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 252 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 253 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 254 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 255 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 256 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 257 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 259 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 260 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 261 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 262 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 263 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 264 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 265 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 266 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 267 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 268 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 269 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 270 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 271 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 272 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 273 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 274 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 275 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 276 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 277 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 278 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 279 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 280 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 281 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 283 | `0x51c84b` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 284 | `0x51c84b` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 285 | `0x51c84b` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 286 | `0x51c84b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 287 | `0x51c84b` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 288 | `0x51c84b` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 289 | `0x51c84b` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 290 | `0x51c84b` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |
| 291 | `0x51c84b` | **COPY** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4)` | Direct copy/assignment of a value |
| 292 | `0x51c84b` | **COPY** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4)` | Direct copy/assignment of a value |
| 293 | `0x51c84b` | **COPY** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4)` | Direct copy/assignment of a value |
| 294 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4)` | Direct copy/assignment of a value |
| 295 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4)` | Direct copy/assignment of a value |
| 296 | `0x51c84b` | **COPY** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4)` | Direct copy/assignment of a value |
| 297 | `0x51c84b` | **COPY** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4)` | Direct copy/assignment of a value |
| 298 | `0x51c84b` | **COPY** | `(ram, 0xb6ec76, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x51c84b` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 300 | `0x51c84b` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| 301 | `0x51c84b` | **COPY** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4)` | Direct copy/assignment of a value |
| 302 | `0x51c84b` | **COPY** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4)` | Direct copy/assignment of a value |
| 303 | `0x51c84b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 304 | `0x51c84b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 305 | `0x51c84b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 306 | `0x51c84b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 307 | `0x51c85c` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x51c863` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8ccbc0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 309 | `0x51c865` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x51c86d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x51c87b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x51c880` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x51c888` | **COPY** | `(ram, 0xb6ec76, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x51c88e` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x51c89a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 316 | `0x51c89a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51c89a` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51c89a` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51c89a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51c89a` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51c89a` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51c89a` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51c89a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x51c89a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x51c89a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000385, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51c89a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51c89a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51c89a` | **COPY** | `(unique, 0x10000385, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x51c8a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x51c8a4` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x51c8aa` | **CBRANCH** | `` | `(ram, 0x51c838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x51c8ac` | **COPY** | `(ram, 0xb700c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x51c8b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 359 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51c8b6` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51c8b6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51c8b6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51c8b6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x51c8c0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 397 | `0x51c8c0` | **CBRANCH** | `` | `(ram, 0x51c8d4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x51c8c8` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(ram, 0xb700c0, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x51c8d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 400 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51c8d4` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x51c8d4` | **MULTIEQUAL** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x51c8d4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x51c8d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51c8d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x51c8de` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 439 | `0x51c8de` | **CBRANCH** | `` | `(ram, 0x51c8ea, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x51c8e0` | **COPY** | `(ram, 0x8ccdb4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (ram, 0x8ccbc0, 4), (ram, 0x8ccbc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (ram, 0x8ccd98, 4), (ram, 0x8ccd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (ram, 0x8ccd9c, 4), (ram, 0x8ccd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (ram, 0x8ccda0, 4), (ram, 0x8ccda0, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (ram, 0x8ccda4, 4), (ram, 0x8ccda4, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (ram, 0x8ccda8, 4), (ram, 0x8ccda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (ram, 0x8ccdac, 4), (ram, 0x8ccdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (ram, 0x8ccdb0, 4), (ram, 0x8ccdb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (ram, 0x8ccdb4, 4), (ram, 0x8ccdb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (ram, 0x8ccdb8, 4), (ram, 0x8ccdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (ram, 0x8ccdbc, 4), (ram, 0x8ccdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (ram, 0xb6ec76, 1), (ram, 0xb6ec76, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (ram, 0xb700b8, 4), (ram, 0xb700b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (ram, 0xb700bc, 4), (ram, 0xb700bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (ram, 0xb700c0, 4), (ram, 0xb700c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x51c8ea` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x51c8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x51c8ea` | **COPY** | `(unique, 0x10000379, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x51c8f5` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000375, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 480 | `0x51c8f7` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 481 | `0x51c8fd` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 482 | `0x51c909` | **FLOAT_DIV** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | Floating-point division |
| 483 | `0x51c909` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 484 | `0x51c91d` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x51c92d` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x51c939` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x51c941` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 488 | `0x51c941` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51c941` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51c941` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51c941` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51c941` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51c941` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51c941` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51c941` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51c941` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51c941` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x51c941` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000038d, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x51c941` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000391, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x51c941` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 531 | `0x51c941` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x51c94a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 533 | `0x51c94a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x51c94a` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x51c94a` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x51c94a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x51c94a` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x51c94a` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x51c94a` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x51c94a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51c94a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51c94a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51c94a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x51c94a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x51c953` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100003ab, 4), (ram, 0x8ccdb4, 4)` | Floating-point multiplication |
| 576 | `0x51c953` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x51c961` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003af, 4), (ram, 0x8ccdb4, 4)` | Floating-point multiplication |
| 578 | `0x51c961` | **CAST** | `(unique, 0x100003af, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 579 | `0x51c961` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x51c96f` | **FLOAT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (ram, 0x8ccdb4, 4)` | Floating-point multiplication |
| 581 | `0x51c96f` | **CAST** | `(unique, 0x100003b7, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 582 | `0x51c96f` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x51c97d` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100003bf, 4), (ram, 0x8ccdb0, 4)` | Floating-point multiplication |
| 584 | `0x51c97d` | **CAST** | `(unique, 0x100003bf, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x51c987` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(stack, 0xffffffffffffff3c, 4), (ram, 0x8ccdb0, 4)` | Floating-point multiplication |
| | | | | | |
| 586 | `0x51c991` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(stack, 0xffffffffffffff40, 4), (ram, 0x8ccdb0, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x51c99d` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e7, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point addition |
| | | | | | |
| 588 | `0x51c9b1` | **FLOAT_ADD** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x100001fb, 4)` | Floating-point addition |
| | | | | | |
| 589 | `0x51c9c5` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x1000020f, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point addition |
| | | | | | |
| 590 | `0x51c9d5` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001c3, 4), (ram, 0x8ccdac, 4)` | Floating-point multiplication |
| | | | | | |
| 591 | `0x51c9e3` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x100003c3, 4), (ram, 0x8ccdac, 4)` | Floating-point multiplication |
| 592 | `0x51c9e3` | **CAST** | `(unique, 0x100003c3, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x51c9ed` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x100003c7, 4), (ram, 0x8ccdac, 4)` | Floating-point multiplication |
| 594 | `0x51c9ed` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x51c9f9` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 596 | `0x51ca01` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x100001ff, 4)` | Floating-point addition |
| | | | | | |
| 597 | `0x51ca09` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000253, 4)` | Floating-point addition |
| | | | | | |
| 598 | `0x51ca11` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(stack, 0xffffffffffffff1c, 4), (ram, 0x8ccda8, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x51ca1b` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffff20, 4), (ram, 0x8ccda8, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x51ca25` | **FLOAT_MULT** | `(unique, 0x100002a7, 4)` | `(stack, 0xffffffffffffff24, 4), (ram, 0x8ccda8, 4)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x51ca31` | **FLOAT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (unique, 0x1000021f, 4)` | Floating-point addition |
| | | | | | |
| 602 | `0x51ca39` | **FLOAT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x1000023b, 4), (unique, 0x10000233, 4)` | Floating-point addition |
| | | | | | |
| 603 | `0x51ca43` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x100002a7, 4), (unique, 0x1000025f, 4)` | Floating-point addition |
| | | | | | |
| 604 | `0x51ca4d` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffff1c, 4), (ram, 0x8ccda4, 4)` | Floating-point multiplication |
| | | | | | |
| 605 | `0x51ca57` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffff20, 4), (ram, 0x8ccda4, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x51ca61` | **FLOAT_MULT** | `(unique, 0x100002e3, 4)` | `(stack, 0xffffffffffffff24, 4), (ram, 0x8ccda4, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x51ca6f` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0x100000e4, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 608 | `0x51ca7b` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x100002b3, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| 609 | `0x51ca7b` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x51ca83` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x51ca8b` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x100002e3, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x51ca93` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0x100003cf, 4), (ram, 0xb700c0, 4)` | Floating-point multiplication |
| 613 | `0x51ca93` | **CAST** | `(unique, 0x100003cf, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x51ca9f` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100002cb, 4), (ram, 0xb700c0, 4)` | Floating-point multiplication |
| 615 | `0x51ca9f` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x51caa9` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x1000027b, 4), (ram, 0xb700c0, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x51cab3` | **FLOAT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x100002ef, 4), (unique, 0x10000297, 4)` | Floating-point addition |
| | | | | | |
| 618 | `0x51cabf` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x100003d7, 4), (unique, 0x10000237, 4)` | Floating-point addition |
| 619 | `0x51cabf` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x51cac7` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 621 | `0x51cac9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccba0, 4)` | P-code operation |
| | | | | | |
| 622 | `0x51cacf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff34, 4)` | P-code operation |
| | | | | | |
| 623 | `0x51cad3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 624 | `0x51cad5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccba4, 4)` | P-code operation |
| | | | | | |
| 625 | `0x51cadb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 626 | `0x51cadd` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 627 | `0x51cadf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccda0, 4)` | P-code operation |
| | | | | | |
| 628 | `0x51cae5` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x51cae7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43b40000, 4)` | P-code operation |
| 630 | `0x51cae7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x51caed` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 632 | `0x51caed` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 633 | `0x51caf3` | **CALLOTHER** | `(unique, 0x100003db, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 634 | `0x51caf3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x51caf7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff1c, 4)` | P-code operation |
| | | | | | |
| 636 | `0x51cafb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccd9c, 4)` | P-code operation |
| 637 | `0x51cafb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 638 | `0x51cb01` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff20, 4)` | P-code operation |
| | | | | | |
| 639 | `0x51cb05` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccd9c, 4)` | P-code operation |
| 640 | `0x51cb05` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 641 | `0x51cb0f` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(stack, 0xffffffffffffff24, 4), (ram, 0x8ccd9c, 4)` | Floating-point multiplication |
| | | | | | |
| 642 | `0x51cb1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 643 | `0x51cb1d` | **FLOAT2FLOAT** | `(unique, 0x100003e5, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 644 | `0x51cb1d` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x51cb23` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 646 | `0x51cb26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002fb, 4)` | P-code operation |
| | | | | | |
| 647 | `0x51cb2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 648 | `0x51cb31` | **FLOAT2FLOAT** | `(unique, 0x100003e9, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 649 | `0x51cb31` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x51cb3b` | **FLOAT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003ed, 4), (unique, 0x10000114, 4)` | Floating-point addition |
| 651 | `0x51cb3b` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 652 | `0x51cb3b` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x51cb3f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 654 | `0x51cb47` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x51cb53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x51cb57` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000120, 4)` | P-code operation |
| 657 | `0x51cb57` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 658 | `0x51cb5c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x51cb64` | **FLOAT2FLOAT** | `(unique, 0x100003f5, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 660 | `0x51cb64` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x51cb74` | **FLOAT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (unique, 0x10000267, 4)` | Floating-point addition |
| 662 | `0x51cb74` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 663 | `0x51cb74` | **CAST** | `(unique, 0x1000026b, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x51cb7c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 665 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x51cb7c` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x51cb7c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000389, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000148, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0xa900, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000026b, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0xa900, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100002cf, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x51cb7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0xa900, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x51cb7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100002b7, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x51cb7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100001cf, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x51cb7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100001db, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x51cb7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x51cb7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x51cb7c` | **COPY** | `(unique, 0x10000389, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x51cb90` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 701 | `0x51cb96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000303, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 702 | `0x51cb96` | **INT_AND** | `(unique, 0x10000303, 4)` | `(ram, 0xb700bc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 703 | `0x51cb99` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x51cb9f` | **CBRANCH** | `` | `(ram, 0x51cbac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 705 | `0x51cb9f` | **COPY** | `(unique, 0x1000037d, 4)` | `(ram, 0xb700b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x51cba1` | **INT_OR** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 707 | `0x51cbaa` | **BRANCH** | `` | `(ram, 0x51cbb2, 1)` | Unconditional jump to target address |
| 708 | `0x51cbaa` | **COPY** | `(unique, 0x10000381, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x51cbb2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000381, 4), (unique, 0x1000037d, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x51cbb2` | **MULTIEQUAL** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (ram, 0xb700bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 711 | `0x51cbb6` | **CBRANCH** | `` | `(ram, 0x51cbc8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x51cbb8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 713 | `0x51cbb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 714 | `0x51cbc1` | **CBRANCH** | `` | `(ram, 0x51cbd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x51cbc8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 716 | `0x51cbd1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8ccd98, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 717 | `0x51cbd1` | **CBRANCH** | `` | `(ram, 0x51cbd9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x51cbd3` | **COPY** | `(ram, 0xb700b8, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x51cbd9` | **MULTIEQUAL** | `(ram, 0xb700b8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (ram, 0xb700b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 720 | `0x51cbdf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 721 | `0x51cbe4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 722 | `0x51cbed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x1a, 4), (unique, 0x7600, 4)...` | Direct function call |
| 723 | `0x51cbed` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51cbed` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51cbed` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51cbed` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51cbed` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51cbed` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51cbed` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51cbed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51cbed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51cbed` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51cbed` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51cbed` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51cbed` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51cbed` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51cbed` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51cbed` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x51cbf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 758 | `0x51cbf4` | **CBRANCH** | `` | `(ram, 0x51c838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x51cc0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x51cc0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 761 | `0x51cc16` | **CALL** | `` | `(ram, 0x50dd70, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 762 | `0x51cc16` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccda4, 4)` | `(ram, 0x8ccda4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccda8, 4)` | `(ram, 0x8ccda8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccdac, 4)` | `(ram, 0x8ccdac, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccdb0, 4)` | `(ram, 0x8ccdb0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccdb4, 4)` | `(ram, 0x8ccdb4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccdb8, 4)` | `(ram, 0x8ccdb8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51cc16` | **INDIRECT** | `(ram, 0x8ccdbc, 4)` | `(ram, 0x8ccdbc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51cc16` | **INDIRECT** | `(ram, 0xb6ec76, 1)` | `(ram, 0xb6ec76, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51cc16` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51cc16` | **INDIRECT** | `(ram, 0xb700b8, 4)` | `(ram, 0xb700b8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51cc16` | **INDIRECT** | `(ram, 0xb700bc, 4)` | `(ram, 0xb700bc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51cc16` | **INDIRECT** | `(ram, 0xb700c0, 4)` | `(ram, 0xb700c0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51cc16` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51cc16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x51cc16` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x51cc16` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51cc16` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51cc16` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51cc16` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51cc16` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51cc16` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 796 | `0x51cc1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x51cc27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 798 | `0x51cc27` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 799 | `0x51cc27` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 800 | `0x51cc27` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 801 | `0x51cc27` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 802 | `0x51cc27` | **COPY** | `(ram, 0x8ccbc0, 4)` | `(ram, 0x8ccbc0, 4)` | Direct copy/assignment of a value |
| 803 | `0x51cc27` | **COPY** | `(ram, 0x8ccd98, 4)` | `(ram, 0x8ccd98, 4)` | Direct copy/assignment of a value |
| 804 | `0x51cc27` | **COPY** | `(ram, 0x8ccd9c, 4)` | `(ram, 0x8ccd9c, 4)` | Direct copy/assignment of a value |
| 805 | `0x51cc27` | **COPY** | `(ram, 0x8ccda0, 4)` | `(ram, 0x8ccda0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)