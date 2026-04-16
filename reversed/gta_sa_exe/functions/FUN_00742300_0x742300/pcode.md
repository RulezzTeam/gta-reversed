_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00742300`

> **Function:** `FUN_00742300` | **Entry:** `0x742300` | **Total ops:** 1298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0073fb10` | `0x73fb10` | — | [method.md](../FUN_0073fb10_0x73fb10/method.md) | No |
| `FUN_0073aac0` | `0x73aac0` | — | [method.md](../FUN_0073aac0_0x73aac0/method.md) | No |
| `FUN_00741c00` | `0x741c00` | — | [method.md](../FUN_00741c00_0x741c00/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00741360` | `0x741360` | — | [method.md](../FUN_00741360_0x741360/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0073e800` | `0x73e800` | — | [method.md](../FUN_0073e800_0x73e800/method.md) | No |
| `FUN_005660b0` | `0x5660b0` | — | [method.md](../FUN_005660b0_0x5660b0/method.md) | No |
| `FUN_0073c1f0` | `0x73c1f0` | — | [method.md](../FUN_0073c1f0_0x73c1f0/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005df200` | `0x5df200` | — | [method.md](../FUN_005df200_0x5df200/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_005591e0` | `0x5591e0` | — | [method.md](../FUN_005591e0_0x5591e0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00541a70` | `0x541a70` | — | [method.md](../FUN_00541a70_0x541a70/method.md) | No |
| `FUN_00743d70` | `0x743d70` | — | [method.md](../FUN_00743d70_0x743d70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float * | float | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x74230d` | **COPY** | `(unique, 0x100004e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x742312` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x74231a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x742322` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x74232a` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 6 | `0x74232a` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74232a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74232a` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74232a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74232a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74232a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x742336` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x74233c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x742344` | **CBRANCH** | `` | `(ram, 0x74236f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x742346` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 21 | `0x742346` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x742346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x742349` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x74234c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x74234f` | **CBRANCH** | `` | `(ram, 0x74236f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x742351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x742356` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x74235a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e3b60, 8), (unique, 0x17200, 4)` | Direct function call |
| 29 | `0x74235a` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74235a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74235a` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74235a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74235a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74235a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x742360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x742363` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 42 | `0x742363` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x742363` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x742363` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x742363` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x742363` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x742363` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x74236f` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x74236f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x74236f` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x74236f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x74236f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x74236f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x742373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x742375` | **CBRANCH** | `` | `(ram, 0x7423c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x742377` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x742377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x742377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x74237a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x74237c` | **CBRANCH** | `` | `(ram, 0x742391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x742380` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 73 | `0x742380` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x742380` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x742380` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x742380` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x742380` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x742380` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x742385` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x742385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x742385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x74238c` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 88 | `0x74238c` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74238c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x74238c` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x74238c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x74238c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74238c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x742391` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x742391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x742391` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x742391` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x742391` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x742391` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x742391` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x742391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x742391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x742394` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x74239a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x74239f` | **CALL** | `(unique, 0x10000514, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 116 | `0x74239f` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74239f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74239f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74239f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74239f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x74239f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x74239f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7423a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7423a6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7423aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7423aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7423ad` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7423b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7423b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7423b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7423bb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7423c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7423c7` | **BRANCH** | `` | `(ram, 0x7423cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x7423cd` | **LOAD** | `(unique, 0x100004f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7423cd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7600, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7423cd` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7423cd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7423cd` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7423cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7423cd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x7600, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7423cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7423cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7423cd` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100004f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 155 | `0x7423d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x7423d2` | **CBRANCH** | `` | `(ram, 0x742412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7423d4` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x7423d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7423d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7423d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x7423d9` | **CBRANCH** | `` | `(ram, 0x7423e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7423db` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 163 | `0x7423db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7423db` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 165 | `0x7423db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7423de` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 167 | `0x7423e0` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x7423e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7423e0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 170 | `0x7423e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7423e3` | **CALLOTHER** | `(unique, 0x10000528, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 172 | `0x7423e3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000528, 10)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7423e5` | **BRANCH** | `` | `(ram, 0x7423ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x7423e7` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 175 | `0x7423e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7423e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 177 | `0x7423e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7423ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 179 | `0x7423ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 180 | `0x7423ea` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x7423f0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa0c, 4)` | P-code operation |
| 182 | `0x7423f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x7423f8` | **CALLOTHER** | `(unique, 0x10000532, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 184 | `0x7423f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000532, 10)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7423fa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 186 | `0x7423fa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x742400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 188 | `0x742400` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 189 | `0x742400` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x742402` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 191 | `0x742402` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 192 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x742402` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x742404` | **CALLOTHER** | `(unique, 0x1000053c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 199 | `0x742404` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000053c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x742406` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 201 | `0x742406` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x74240c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x74240c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 204 | `0x74240c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 205 | `0x74240c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x74240f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 207 | `0x74240f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 208 | `0x74240f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x74240f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x74240f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x74240f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74240f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x74240f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x742412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x742412` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x742412` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x742415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x742417` | **CBRANCH** | `` | `(ram, 0x742429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x742419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x74241c` | **CBRANCH** | `` | `(ram, 0x742429, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x742420` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x742420` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x742420` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x742426` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 230 | `0x742426` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 231 | `0x742426` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 232 | `0x742426` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 233 | `0x742426` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 234 | `0x742426` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 235 | `0x742426` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 236 | `0x742426` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 237 | `0x742426` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 238 | `0x742426` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 239 | `0x742426` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 240 | `0x742426` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 241 | `0x742426` | **COPY** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1)` | Direct copy/assignment of a value |
| 242 | `0x742426` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 243 | `0x742426` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 244 | `0x742426` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 245 | `0x742426` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 246 | `0x742426` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 247 | `0x742429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x742429` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x74242e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 250 | `0x74242e` | **CBRANCH** | `` | `(ram, 0x74245c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x742430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x742430` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x742435` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 254 | `0x742435` | **CBRANCH** | `` | `(ram, 0x74241e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x742437` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x74243a` | **CBRANCH** | `` | `(ram, 0x74241e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x74243c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x742441` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 259 | `0x742441` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x742441` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x742441` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x742441` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x742441` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x742441` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x742446` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 271 | `0x742446` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x742446` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 273 | `0x742446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x74244a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x74244a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x742450` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000054a, 4), (unique, 0x1000054e, 4)` | Unsigned integer less-than (<) |
| 277 | `0x742450` | **CAST** | `(unique, 0x1000054a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 278 | `0x742450` | **CAST** | `(unique, 0x1000054e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x742452` | **CBRANCH** | `` | `(ram, 0x742459, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x742454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 281 | `0x742454` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x742454` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x742454` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x742454` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x742454` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x742454` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x742457` | **BRANCH** | `` | `(ram, 0x74245c, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x742459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 289 | `0x742459` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x742459` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x742459` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x742459` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x742459` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x742459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x74245c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 296 | `0x74245c` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x74245c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x74245c` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x74245c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x74245c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x74245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x742476` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 308 | `0x742495` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73fb10, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 309 | `0x742495` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x742495` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x742495` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x742495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x742495` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x742495` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x74249c` | **COPY** | `(unique, 0x100004e7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x7424a1` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x7424aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x7424ac` | **CBRANCH** | `` | `(ram, 0x7424d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7424ae` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x598, 4)` | Integer addition |
| 325 | `0x7424ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x7424ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x7424b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x7424b6` | **CBRANCH** | `` | `(ram, 0x7424d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x7424b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x7424c0` | **CBRANCH** | `` | `(ram, 0x7424d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7424cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73aac0, 8), (stack, 0x4, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 332 | `0x7424cb` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7424cb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7424cb` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7424cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7424cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7424cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x7424d2` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x7424ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73fb10, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 345 | `0x7424ec` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7424ec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7424ec` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7424ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7424ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7424ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x7424f3` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x7424fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x7424fe` | **CBRANCH** | `` | `(ram, 0x742530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x742500` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x598, 4)` | Integer addition |
| 360 | `0x742500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x742500` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x742506` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x742508` | **CBRANCH** | `` | `(ram, 0x742530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x742510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x742514` | **CBRANCH** | `` | `(ram, 0x74251c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x742516` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x74251a` | **CBRANCH** | `` | `(ram, 0x742530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x74251f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741c00, 8), (stack, 0x4, 4)` | Direct function call |
| 369 | `0x74251f` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x74251f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x74251f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x74251f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74251f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x74251f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x742526` | **COPY** | `(unique, 0x100004e9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x74252b` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x742548` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73fb10, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 383 | `0x742548` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x742548` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x742548` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x742548` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x742548` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x742548` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x742553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 395 | `0x742555` | **CBRANCH** | `` | `(ram, 0x742798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x74255b` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46c, 4)` | Integer addition |
| 397 | `0x74255b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 398 | `0x74255b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x742561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x742561` | **INT_AND** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x742564` | **CBRANCH** | `` | `(ram, 0x7425a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x742571` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 403 | `0x742571` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x742571` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x742571` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x742571` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x742571` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x742571` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x742576` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x742578` | **CBRANCH** | `` | `(ram, 0x742798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x74258b` | **CALL** | `(unique, 0x1000057c, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 417 | `0x74258b` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x74258b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x74258b` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x74258b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x74258b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x74258b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x74258b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x742590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 430 | `0x742594` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 431 | `0x742594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x742594` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 433 | `0x742594` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x742594` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x742594` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x742594` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x742594` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x742594` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x742594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x742597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x74259c` | **CBRANCH** | `` | `(ram, 0x742798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7425a2` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7425a2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7425a2` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7425a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7425a2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7425a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7425a2` | **COPY** | `(unique, 0x100004e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x7425a7` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x7425ac` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 461 | `0x7425ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x7425ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7425af` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 464 | `0x7425b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x7425b3` | **CBRANCH** | `` | `(ram, 0x742667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x7425b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x7425bb` | **CBRANCH** | `` | `(ram, 0x7425d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x7425c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x7425c3` | **CBRANCH** | `` | `(ram, 0x742667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x7425c9` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 471 | `0x7425c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x7425c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x7425cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x7425ce` | **CBRANCH** | `` | `(ram, 0x7425fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x7425d0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 476 | `0x7425d3` | **BRANCH** | `` | `(ram, 0x742600, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x7425d5` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 478 | `0x7425d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x7425d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7425d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x7425da` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 482 | `0x7425dd` | **CBRANCH** | `` | `(ram, 0x7425e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7425df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 484 | `0x7425e2` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Integer addition |
| 485 | `0x7425e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x7425e2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7425e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x7425e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x7425e7` | **CBRANCH** | `` | `(ram, 0x7425f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7425ea` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 491 | `0x7425ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x7425f1` | **BRANCH** | `` | `(ram, 0x742609, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0x7425f4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 494 | `0x7425f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x7425fb` | **BRANCH** | `` | `(ram, 0x742609, 1)` | Unconditional jump to target address |
| | | | | | |
| 496 | `0x7425fd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 497 | `0x742600` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x742605` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x742605` | **COPY** | `(unique, 0x10000500, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x742609` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000500, 4), (register, 0x0, 4), (unique, 0x6...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x742609` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x742609` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x74260b` | **CALL** | `(unique, 0x10000562, 4)` | `(ram, 0x40fe60, 8), (register, 0x4, 4), (register, 0x0, 4...` | Direct function call |
| 504 | `0x74260b` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x74260b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x74260b` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x74260b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x74260b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x74260b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x74260b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x74260b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x74260b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x742610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x742612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x742612` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x742619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x742619` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x74262b` | **CALL** | `(unique, 0x10000566, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 519 | `0x74262b` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x74262b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x74262b` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x74262b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x74262b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x74262b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x74262b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000566, 10)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x742630` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| | | | | | |
| 532 | `0x742638` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 533 | `0x74263b` | **CBRANCH** | `` | `(ram, 0x74264f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x74263f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 535 | `0x74263f` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x74263f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x74263f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x74263f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x74263f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x74263f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x742644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 547 | `0x742646` | **CBRANCH** | `` | `(ram, 0x74264f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x742648` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x74264a` | **BRANCH** | `` | `(ram, 0x7429f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x74264f` | **MULTIEQUAL** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (ram, 0x969178, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x74264f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x74264f` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x74264f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x74264f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x74264f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x74265b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741360, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 562 | `0x74265b` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x74265b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x74265b` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x74265b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x74265b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x74265b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x742662` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 574 | `0x742673` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741360, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 575 | `0x742673` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x742673` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x742673` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x742673` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x742673` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x742673` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x74267a` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 587 | `0x742683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x742685` | **CBRANCH** | `` | `(ram, 0x742711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x74268b` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 590 | `0x74268b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x74268b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x74268e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x742690` | **CBRANCH** | `` | `(ram, 0x742697, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x742692` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 595 | `0x742695` | **BRANCH** | `` | `(ram, 0x74269a, 1)` | Unconditional jump to target address |
| | | | | | |
| 596 | `0x742697` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 597 | `0x74269a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x7426a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 599 | `0x7426a5` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 600 | `0x7426a5` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7426a5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7426a5` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7426a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7426a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7426a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x7426b1` | **CALL** | `(unique, 0x10000590, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 612 | `0x7426b1` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7426b1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7426b1` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7426b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7426b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7426b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7426b1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000590, 10)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7426b6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 625 | `0x7426b6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 626 | `0x7426bc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 627 | `0x7426bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 628 | `0x7426c2` | **FLOAT2FLOAT** | `(unique, 0x1000059a, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 629 | `0x7426c2` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x7426c6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 631 | `0x7426c6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 632 | `0x7426d1` | **CBRANCH** | `` | `(ram, 0x7426dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7426d3` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x7426db` | **BRANCH** | `` | `(ram, 0x7426f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 635 | `0x7426e9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000059e, 4)` | Floating-point less-than |
| 636 | `0x7426e9` | **CAST** | `(unique, 0x1000059e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7426ec` | **CBRANCH** | `` | `(ram, 0x7426f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x7426ee` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x7426f6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x742705` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741360, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 641 | `0x742705` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x742705` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x742705` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x742705` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x742705` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x742705` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x74270c` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 653 | `0x742713` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 654 | `0x742713` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x742713` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x742713` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x742713` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x742713` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x742713` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x74271b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 666 | `0x74271d` | **CBRANCH** | `` | `(ram, 0x742742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x74271f` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 668 | `0x74271f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 669 | `0x74271f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x742725` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 671 | `0x742725` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x742725` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x742729` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0xa900, 4), (const, 0x3d19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x742739` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741360, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 675 | `0x742739` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x742739` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x742739` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x742739` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x742739` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x742739` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x742740` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 687 | `0x74274e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x741360, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 688 | `0x74274e` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x74274e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x74274e` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x74274e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x74274e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x74274e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x742755` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 700 | `0x742761` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73e800, 8), (stack, 0x4, 4), (register, 0xc, 4), ...` | Direct function call |
| 701 | `0x742761` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x742761` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x742761` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x742761` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x742761` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x742761` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x742768` | **COPY** | `(unique, 0x100004ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x74276d` | **BRANCH** | `` | `(ram, 0x742798, 1)` | Unconditional jump to target address |
| | | | | | |
| 714 | `0x742770` | **CALL** | `` | `(ram, 0x5660b0, 8), (stack, 0x4, 4)` | Direct function call |
| 715 | `0x742770` | **INDIRECT** | `(ram, 0x969178, 1)` | `(ram, 0x969178, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x742770` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x742770` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x742770` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)