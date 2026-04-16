_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051b850`

> **Function:** `FUN_0051b850` | **Entry:** `0x51b850` | **Total ops:** 4240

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
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `FUN_0050d860` | `0x50d860` | — | [method.md](../FUN_0050d860_0x50d860/method.md) | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_004058ee` | `0x509a30` | — | [method.md](../thunk_FUN_004058ee_0x509a30/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| bool | bool | — |
| void * | void | — |
| float[3] | float[3 | — |
| short[2] | short[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51b850` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51b852` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c87e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x51b85d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x51b85d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x51b871` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x51b878` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 6 | `0x51b878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x51b878` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x51b880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x51b889` | **CBRANCH** | `` | `(ram, 0x51c1ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x51b88f` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 11 | `0x51b88f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x51b88f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x51b892` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x51b894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x51b896` | **CBRANCH** | `` | `(ram, 0x51c1ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x51b89c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x51b8a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff710, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x51b8a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51b8b1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff774, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51b8b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff75c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51b8be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff724, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51b8c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51b8cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff718, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x51b8d0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x51b8d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff738, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x51b8dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff744, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x51b8e2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x51b8ec` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 29 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51b8ec` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51b8ec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51b8ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007aa, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x51b8ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x51b8ec` | **COPY** | `(unique, 0x1000078a, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 91 | `0x51b8ec` | **COPY** | `(unique, 0x100007aa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x51b8f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x51b8f1` | **INT_AND** | `(unique, 0x100004e8, 4)` | `(ram, 0xb70098, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x51b8fe` | **COPY** | `(stack, 0xfffffffffffff710, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x51b902` | **CBRANCH** | `` | `(ram, 0x51b930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x51b904` | **INT_OR** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 97 | `0x51b919` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x51b920` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x10000641, 4), (const, 0xc,...` | Direct function call |
| 99 | `0x51b920` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x51b920` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x51b920` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51b920` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51b920` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51b920` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51b920` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51b920` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51b920` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51b920` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51b920` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51b920` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51b920` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51b920` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51b920` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51b920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51b920` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51b920` | **PTRSUB** | `(unique, 0x1000063d, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x51b920` | **PTRSUB** | `(unique, 0x10000641, 4)` | `(const, 0x0, 4), (const, 0xb70080, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x51b925` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x51b930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004ed, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (ram, 0x8ccbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (ram, 0x8ccd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (ram, 0x8ccd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (ram, 0x8ccd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (ram, 0x8ccd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (ram, 0x8ccd6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (ram, 0x8ccd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x51b930` | **MULTIEQUAL** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (ram, 0x8ccd74, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (ram, 0xb6ec72, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (ram, 0xb7007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (ram, 0xb70080, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (ram, 0xb70084, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (ram, 0xb70088, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (ram, 0xb7008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (ram, 0xb70090, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (ram, 0xb70094, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (ram, 0xb70098, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x51b930` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x51b930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x51b930` | **INT_AND** | `(unique, 0x100004ed, 4)` | `(ram, 0xb70098, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x51b93c` | **CBRANCH** | `` | `(ram, 0x51b94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x51b93e` | **INT_OR** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 230 | `0x51b945` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x51b94a` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (ram, 0xb7007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x51b94a` | **MULTIEQUAL** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (ram, 0xb70098, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x51b955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x51b957` | **CBRANCH** | `` | `(ram, 0x51b96e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x51b965` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 236 | `0x51b966` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 237 | `0x51b968` | **CBRANCH** | `` | `(ram, 0x51bf9c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x51b968` | **COPY** | `(unique, 0x10000796, 4)` | `(unique, 0x1000078a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x51b96e` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x51b97a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8ccbb0, 4), (unique, 0x100007ce, 4)` | Integer addition |
| 241 | `0x51b97a` | **CAST** | `(unique, 0x100007ce, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x51b987` | **COPY** | `(ram, 0xb6ec72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x51b98e` | **COPY** | `(ram, 0x8ccba0, 4)` | `(unique, 0x1000078a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x51b994` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x51b999` | **CALL** | `` | `(ram, 0x50d860, 8)` | Direct function call |
| 246 | `0x51b999` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x51b999` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x51b999` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x51b999` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51b999` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51b999` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51b999` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x51b999` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51b999` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x51b999` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x51b999` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x51b999` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51b999` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x51b999` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x51b999` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x51b999` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x51b999` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x51b9a2` | **FLOAT_MULT** | `(unique, 0x100004f7, 4)` | `(stack, 0xfffffffffffff724, 4), (ram, 0x8ccd70, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x51b9b4` | **FLOAT_MULT** | `(unique, 0x1000050b, 4)` | `(stack, 0xfffffffffffff728, 4), (ram, 0x8ccd70, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x51b9c1` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(stack, 0xfffffffffffff72c, 4), (ram, 0x8ccd70, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x51b9c9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x51b9da` | **FLOAT_MULT** | `(unique, 0x100004fb, 4)` | `(unique, 0x100004f7, 4), (ram, 0x8ccd6c, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x51b9e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x51b9f1` | **FLOAT_MULT** | `(unique, 0x1000050f, 4)` | `(unique, 0x1000050b, 4), (ram, 0x8ccd6c, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x51b9f7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x51ba06` | **FLOAT_MULT** | `(unique, 0x10000533, 4)` | `(unique, 0x10000527, 4), (ram, 0x8ccd6c, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x51ba13` | **FLOAT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x100004fb, 4), (stack, 0xfffffffffffff738, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x51ba22` | **FLOAT_ADD** | `(unique, 0x10000513, 4)` | `(stack, 0xfffffffffffff73c, 4), (unique, 0x1000050f, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x51ba2f` | **FLOAT_ADD** | `(unique, 0x10000537, 4)` | `(stack, 0xfffffffffffff740, 4), (unique, 0x10000533, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x51ba3c` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7f00, 4), (ram, 0x8ccd70, ...` | Direct function call |
| 312 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x51ba3c` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x51ba3c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x51ba3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(unique, 0x10000527, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x1000016b, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x10000513, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10000537, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x51ba3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x51ba45` | **FLOAT_MULT** | `(unique, 0x10000547, 4)` | `(stack, 0xfffffffffffff724, 4), (ram, 0x8ccd68, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x51ba4f` | **FLOAT_MULT** | `(unique, 0x1000055b, 4)` | `(stack, 0xfffffffffffff728, 4), (ram, 0x8ccd68, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x51ba59` | **FLOAT_MULT** | `(unique, 0x10000577, 4)` | `(stack, 0xfffffffffffff72c, 4), (ram, 0x8ccd68, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x51ba65` | **FLOAT_MULT** | `(unique, 0x1000054b, 4)` | `(unique, 0x10000547, 4), (ram, 0x8ccd64, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x51ba72` | **FLOAT_MULT** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (ram, 0x8ccd64, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x51ba7c` | **FLOAT_MULT** | `(unique, 0x10000583, 4)` | `(unique, 0x10000577, 4), (ram, 0x8ccd64, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x51ba86` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffff738, 4), (unique, 0x1000054b, 4)` | Floating-point subtraction |
| | | | | | |
| 376 | `0x51ba98` | **FLOAT_SUB** | `(unique, 0x10000563, 4)` | `(stack, 0xfffffffffffff73c, 4), (unique, 0x1000055f, 4)` | Floating-point subtraction |
| | | | | | |
| 377 | `0x51baa5` | **FLOAT_SUB** | `(unique, 0x10000587, 4)` | `(stack, 0xfffffffffffff740, 4), (unique, 0x10000583, 4)` | Floating-point subtraction |
| | | | | | |
| 378 | `0x51bab4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff9f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x51babe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff734, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x51bad2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff75c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x51badc` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7f00, 4), (ram, 0x8ccd68, ...` | Direct function call |
| 382 | `0x51badc` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51badc` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51badc` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51badc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51badc` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51badc` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51badc` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51badc` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51badc` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51badc` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51badc` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51badc` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51badc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51badc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51badc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51badc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(unique, 0x10000577, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(unique, 0x1000017b, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(unique, 0x10000563, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(unique, 0x10000587, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(unique, 0x1000054b, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x51badc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x51bae4` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x51bae6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x51baed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xfffffffffffff714, 2)` | Signed integer less-than (<) |
| 445 | `0x51baed` | **CBRANCH** | `` | `(ram, 0x51bb5d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x51baf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 447 | `0x51baf0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x51baf0` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (ram, 0x8ccbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (ram, 0x8ccd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (ram, 0x8ccd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (ram, 0x8ccd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (ram, 0x8ccd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (ram, 0x8ccd6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (ram, 0x8ccd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (ram, 0x8ccd74, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (ram, 0xb6ec72, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (ram, 0xb7007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (ram, 0xb70080, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (ram, 0xb70084, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (ram, 0xb70088, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (ram, 0xb7008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (ram, 0xb70090, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (ram, 0xb70094, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (ram, 0xb70098, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x51baf0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x51baf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x51baf0` | **PTRSUB** | `(unique, 0x10000699, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x51baf0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000699, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x51baf7` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 512 | `0x51baf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x51baf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x51bafa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 515 | `0x51bafa` | **INT_AND** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 516 | `0x51bafc` | **CBRANCH** | `` | `(ram, 0x51bb05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x51bafe` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 518 | `0x51bafe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x51bb03` | **CBRANCH** | `` | `(ram, 0x51bb53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x51bb05` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 521 | `0x51bb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 522 | `0x51bb05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 523 | `0x51bb05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x51bb08` | **CBRANCH** | `` | `(ram, 0x51bb1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x51bb0c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 526 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x51bb0c` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x51bb0c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x51bb0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x51bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x51bb11` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 587 | `0x51bb11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x51bb11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x51bb18` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 590 | `0x51bb18` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x51bb18` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x51bb18` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x51bb18` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51bb18` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x51bb18` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x51bb18` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x51bb18` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x51bb18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x51bb18` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x51bb18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x51bb18` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x51bb1d` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 651 | `0x51bb1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (ram, 0x8ccbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (ram, 0x8ccd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (ram, 0x8ccd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (ram, 0x8ccd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (ram, 0x8ccd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (ram, 0x8ccd6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (ram, 0x8ccd70, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (ram, 0x8ccd74, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (ram, 0xb6ec72, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (ram, 0xb7007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (ram, 0xb70080, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (ram, 0xb70084, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (ram, 0xb70088, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (ram, 0xb7008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (ram, 0xb70090, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (ram, 0xb70094, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (ram, 0xb70098, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x51bb1d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff75...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (stack, 0xfffffffffffff76...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (stack, 0xfffffffffffff77...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (stack, 0xfffffffffffff7a...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x51bb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x51bb1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x51bb20` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 714 | `0x51bb20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 715 | `0x51bb20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x51bb2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 717 | `0x51bb2e` | **CBRANCH** | `` | `(ram, 0x51bb53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x51bb30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 719 | `0x51bb30` | **PTRSUB** | `(unique, 0x100006a9, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| 720 | `0x51bb30` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100006a9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 721 | `0x51bb37` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 722 | `0x51bb37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x51bb37` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 724 | `0x51bb37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x51bb3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509a30, 8), (register, 0x0, 4)` | Direct function call |
| 726 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51bb3c` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51bb3c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51bb3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x51bb3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x51bb44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x51bb46` | **CBRANCH** | `` | `(ram, 0x51bb53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x51bb48` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 789 | `0x51bb4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 790 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff734, 2)` | `(stack, 0xfffffffffffff734, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x51bb4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x51bb4b` | **PTRSUB** | `(unique, 0x100006b9, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x51bb4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100006b9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x51bb52` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 827 | `0x51bb53` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff714, 2)` | Sign-extend integer to a larger bit-width |
| 828 | `0x51bb53` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4), (ram, 0x8cc488, 4...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (ram, 0x8ccbb0, 4), (ram, 0x8ccbb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (ram, 0x8ccd5c, 4), (ram, 0x8ccd5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (ram, 0x8ccd60, 4), (ram, 0x8ccd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (ram, 0x8ccd64, 4), (ram, 0x8ccd64, 4...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (ram, 0x8ccd68, 4), (ram, 0x8ccd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (ram, 0x8ccd6c, 4), (ram, 0x8ccd6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (ram, 0x8ccd70, 4), (ram, 0x8ccd70, 4...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (ram, 0x8ccd74, 4), (ram, 0x8ccd74, 4...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (ram, 0xb6ec72, 1), (ram, 0xb6ec72, 1...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (ram, 0xb7007c, 4), (ram, 0xb7007c, 4...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (ram, 0xb70080, 4), (ram, 0xb70080, 4...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (ram, 0xb70084, 4), (ram, 0xb70084, 4...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x51bb53` | **MULTIEQUAL** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (ram, 0xb70088, 4), (ram, 0xb70088, 4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)