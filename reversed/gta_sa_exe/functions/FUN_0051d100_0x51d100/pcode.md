# P-code Listing: `FUN_0051d100`

> **Function:** `FUN_0051d100` | **Entry:** `0x51d100` | **Total ops:** 412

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
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| char | char | — |
| float | float | — |
| undefined1 * | undefined1 | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51d10c` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51d112` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x51d112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x51d112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51d118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51d11c` | **CBRANCH** | `` | `(ram, 0x51d36a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51d122` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x51d122` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x51d122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51d125` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x51d127` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x51d129` | **CBRANCH** | `` | `(ram, 0x51d36a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x51d12f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x51d134` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x51d139` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x51d13e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51d143` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x51d148` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x51d14d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51d155` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51d15a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51d15f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51d164` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51d169` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x51d170` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 25 | `0x51d170` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51d170` | **INDIRECT** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51d170` | **INDIRECT** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51d170` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51d170` | **INDIRECT** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51d170` | **INDIRECT** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51d170` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51d170` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51d170` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x7f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x7600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51d170` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51d170` | **COPY** | `(unique, 0x1000024c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x51d179` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ccdec, 4), (register, 0x18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x51d18a` | **CBRANCH** | `` | `(ram, 0x51d363, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x51d19f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x51d1a1` | **CBRANCH** | `` | `(ram, 0x51d1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x51d1af` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x51d1b0` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x51d1b2` | **CBRANCH** | `` | `(ram, 0x51d210, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x51d1c2` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x51d1c9` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8ccbc8, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 62 | `0x51d1cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x51d1d0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x51d1de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x51d1e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x51d1e8` | **COPY** | `(ram, 0xb6ec78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x51d1ee` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x51d1fa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 69 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51d1fa` | **INDIRECT** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x51d1fa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000258, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x51d1fa` | **INDIRECT** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x51d1fa` | **COPY** | `(unique, 0x10000258, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x51d202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x51d20a` | **CBRANCH** | `` | `(ram, 0x51d363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (ram, 0x8ccbc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (ram, 0x8ccde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (ram, 0x8ccde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x51d210` | **MULTIEQUAL** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (ram, 0x8ccdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (ram, 0xb6ec78, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (ram, 0xb700d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (ram, 0xb700d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x51d210` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x51d210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x51d21b` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000024c, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 122 | `0x51d21d` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 123 | `0x51d223` | **INT2FLOAT** | `(unique, 0x100000d7, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 124 | `0x51d22b` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff86, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x51d22f` | **FLOAT_DIV** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000d3, 4)` | Floating-point division |
| 126 | `0x51d22f` | **INT2FLOAT** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 127 | `0x51d233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 128 | `0x51d233` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x51d233` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x51d23a` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x51d23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x51d23a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x51d24b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 134 | `0x51d24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x51d24b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x51d24e` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x51d24e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x51d24e` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 139 | `0x51d24e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x51d257` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x51d25d` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e3, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x51d269` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x10000278, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| 143 | `0x51d269` | **CAST** | `(unique, 0x10000278, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x51d273` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x1000027c, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| 145 | `0x51d273` | **CAST** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffff10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x51d27d` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000280, 4), (unique, 0x100000e7, 4)` | Floating-point multiplication |
| 147 | `0x51d27d` | **CAST** | `(unique, 0x10000280, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x51d289` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000284, 4)` | Floating-point addition |
| 149 | `0x51d289` | **CAST** | `(unique, 0x10000284, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 150 | `0x51d289` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x51d29d` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(register, 0x1c, 4), (unique, 0x10000188, 4)` | Floating-point addition |
| 152 | `0x51d29d` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x51d29f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x51d2a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x51d2ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x51d2c1` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x1000019c, 4), (register, 0x18, 4)` | Floating-point addition |
| 157 | `0x51d2c1` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x51d2d2` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(stack, 0xffffffffffffff34, 4), (ram, 0x8ccde4, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x51d2e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x51d2e4` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffff38, 4), (ram, 0x8ccde4, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x51d2ef` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff3c, 4), (ram, 0x8ccde4, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x51d2fb` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x100001a8, 4), (unique, 0x10000294, 4)` | Floating-point addition |
| 163 | `0x51d2fb` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| 164 | `0x51d2fb` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x51d307` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000029c, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| 166 | `0x51d307` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 167 | `0x51d307` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x51d313` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (unique, 0x100001d0, 4)` | Floating-point addition |
| 169 | `0x51d313` | **CAST** | `(unique, 0x100002a4, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| 170 | `0x51d313` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x51d31c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 172 | `0x51d31c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccde8, 4)` | `(unique, 0x100000e7, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51d31c` | **INDIRECT** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51d31c` | **INDIRECT** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51d31c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51d31c` | **INDIRECT** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51d31c` | **INDIRECT** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51d31c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51d31c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51d31c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000025c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100001ac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100001c0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000010f, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000178, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000018c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100000fb, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51d31c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001d0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51d31c` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x51d330` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x51d336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x51d336` | **INT_AND** | `(unique, 0x100001d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x51d339` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x51d33f` | **CBRANCH** | `` | `(ram, 0x51d34c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x51d33f` | **COPY** | `(unique, 0x10000250, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x51d341` | **INT_OR** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 204 | `0x51d34a` | **BRANCH** | `` | `(ram, 0x51d352, 1)` | Unconditional jump to target address |
| 205 | `0x51d34a` | **COPY** | `(unique, 0x10000254, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x51d352` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x51d352` | **MULTIEQUAL** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (ram, 0xb700d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x51d354` | **CBRANCH** | `` | `(ram, 0x51d379, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x51d358` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 210 | `0x51d359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x51d361` | **CBRANCH** | `` | `(ram, 0x51d38c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (ram, 0x8ccbc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (ram, 0x8ccde0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (ram, 0x8ccde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4), (ram, 0x8ccde8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51d363` | **MULTIEQUAL** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (ram, 0x8ccdec, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (ram, 0xb700d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (ram, 0xb700d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x51d363` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x51d36a` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 228 | `0x51d36a` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 229 | `0x51d36a` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 230 | `0x51d36a` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 231 | `0x51d36a` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 232 | `0x51d36a` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 233 | `0x51d36a` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 234 | `0x51d36a` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 235 | `0x51d36a` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 236 | `0x51d36a` | **COPY** | `(ram, 0xb6ec78, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 237 | `0x51d36a` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 238 | `0x51d36a` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 239 | `0x51d36a` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 240 | `0x51d36a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 241 | `0x51d36a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 242 | `0x51d36a` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x51d36d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x51d36d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x51d36d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x51d36d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x51d36d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x51d376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 249 | `0x51d376` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 250 | `0x51d376` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 251 | `0x51d376` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 252 | `0x51d376` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 253 | `0x51d376` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 254 | `0x51d376` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 255 | `0x51d376` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 256 | `0x51d376` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 257 | `0x51d376` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 258 | `0x51d376` | **COPY** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1)` | Direct copy/assignment of a value |
| 259 | `0x51d376` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 260 | `0x51d376` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 261 | `0x51d376` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 262 | `0x51d376` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 263 | `0x51d376` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 264 | `0x51d376` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 265 | `0x51d376` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 266 | `0x51d376` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 267 | `0x51d376` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 268 | `0x51d376` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 269 | `0x51d376` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 270 | `0x51d376` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 271 | `0x51d376` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 272 | `0x51d376` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 273 | `0x51d376` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 274 | `0x51d376` | **COPY** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1)` | Direct copy/assignment of a value |
| 275 | `0x51d376` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x51d376` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 277 | `0x51d376` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 278 | `0x51d376` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 279 | `0x51d376` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 280 | `0x51d376` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 281 | `0x51d376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 282 | `0x51d376` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 283 | `0x51d376` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 284 | `0x51d376` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 285 | `0x51d376` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 286 | `0x51d376` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 287 | `0x51d376` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 288 | `0x51d376` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 289 | `0x51d376` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 290 | `0x51d376` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 291 | `0x51d376` | **COPY** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1)` | Direct copy/assignment of a value |
| 292 | `0x51d376` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x51d376` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 294 | `0x51d376` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 295 | `0x51d376` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 296 | `0x51d376` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 297 | `0x51d376` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 298 | `0x51d376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 299 | `0x51d376` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 300 | `0x51d376` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 301 | `0x51d376` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 302 | `0x51d376` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 303 | `0x51d376` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 304 | `0x51d376` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 305 | `0x51d376` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 306 | `0x51d376` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 307 | `0x51d376` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 308 | `0x51d376` | **COPY** | `(ram, 0xb6ec78, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x51d376` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 310 | `0x51d376` | **COPY** | `(ram, 0xb700d4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 311 | `0x51d376` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 312 | `0x51d376` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 313 | `0x51d376` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 314 | `0x51d376` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x51d376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x51d376` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 317 | `0x51d376` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 318 | `0x51d376` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 319 | `0x51d376` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 320 | `0x51d376` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 321 | `0x51d376` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 322 | `0x51d376` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 323 | `0x51d376` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 324 | `0x51d376` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 325 | `0x51d376` | **COPY** | `(ram, 0xb6ec78, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 326 | `0x51d376` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 327 | `0x51d376` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 328 | `0x51d376` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 329 | `0x51d376` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 330 | `0x51d376` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 331 | `0x51d376` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x51d376` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 333 | `0x51d37b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 334 | `0x51d384` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8ccde0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 335 | `0x51d384` | **CBRANCH** | `` | `(ram, 0x51d38c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x51d386` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x51d38c` | **MULTIEQUAL** | `(ram, 0xb700d4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (ram, 0xb700d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x51d392` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x51d397` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x51d3a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x1c, 4), (unique, 0x7600, 4)...` | Direct function call |
| 341 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51d3a0` | **INDIRECT** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x51d3a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x51d3a7` | **CBRANCH** | `` | `(ram, 0x51d363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x51d3b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x51d3be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x51d3c5` | **CALL** | `` | `(ram, 0x50dd70, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 370 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x51d3c5` | **INDIRECT** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51d3c5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51d3c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x51d3cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x51d3d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x51d3d6` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 397 | `0x51d3d6` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 398 | `0x51d3d6` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 399 | `0x51d3d6` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 400 | `0x51d3d6` | **COPY** | `(ram, 0x8ccbc8, 4)` | `(ram, 0x8ccbc8, 4)` | Direct copy/assignment of a value |
| 401 | `0x51d3d6` | **COPY** | `(ram, 0x8ccde0, 4)` | `(ram, 0x8ccde0, 4)` | Direct copy/assignment of a value |
| 402 | `0x51d3d6` | **COPY** | `(ram, 0x8ccde4, 4)` | `(ram, 0x8ccde4, 4)` | Direct copy/assignment of a value |
| 403 | `0x51d3d6` | **COPY** | `(ram, 0x8ccde8, 4)` | `(ram, 0x8ccde8, 4)` | Direct copy/assignment of a value |
| 404 | `0x51d3d6` | **COPY** | `(ram, 0x8ccdec, 4)` | `(ram, 0x8ccdec, 4)` | Direct copy/assignment of a value |
| 405 | `0x51d3d6` | **COPY** | `(ram, 0xb6ec78, 1)` | `(ram, 0xb6ec78, 1)` | Direct copy/assignment of a value |
| 406 | `0x51d3d6` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 407 | `0x51d3d6` | **COPY** | `(ram, 0xb700d4, 4)` | `(ram, 0xb700d4, 4)` | Direct copy/assignment of a value |
| 408 | `0x51d3d6` | **COPY** | `(ram, 0xb700d8, 4)` | `(ram, 0xb700d8, 4)` | Direct copy/assignment of a value |
| 409 | `0x51d3d6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 410 | `0x51d3d6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 411 | `0x51d3d6` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |