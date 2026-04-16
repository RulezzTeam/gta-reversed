_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051c256`

> **Function:** `FUN_0051c256` | **Entry:** `0x51c256` | **Total ops:** 841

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
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00517400` | `0x517400` | — | [method.md](../FUN_00517400_0x517400/method.md) | No |
| `FUN_0050dd70` | `0x50dd70` | — | [method.md](../FUN_0050dd70_0x50dd70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51c25e` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51c264` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 2 | `0x51c264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x51c264` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x51c26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x51c270` | **CBRANCH** | `` | `(ram, 0x51c6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x51c276` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7 | `0x51c276` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x51c276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51c279` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10 | `0x51c27b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x51c27d` | **CBRANCH** | `` | `(ram, 0x51c6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x51c283` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x51c28b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x51c290` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x51c298` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x51c29d` | **PTRSUB** | `(unique, 0x1000030a, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x51c29d` | **CAST** | `(unique, 0x7f00, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x51c2a5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x51c2ad` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x51c2b5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x51c2bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x51c2c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x51c2c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x51c2d3` | **CALL** | `` | `(ram, 0x517130, 8), (unique, 0x1000027f, 4), (unique, 0x7...` | Direct function call |
| 25 | `0x51c2d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51c2d3` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51c2d3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51c2d3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51c2d3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51c2d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x7f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x51c2d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x51c2d3` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x51c2d3` | **COPY** | `(unique, 0x100002e6, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x51c2d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x51c2d8` | **INT_AND** | `(unique, 0x100001ff, 4)` | `(ram, 0xb700b4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x51c2e5` | **CBRANCH** | `` | `(ram, 0x51c2ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x51c2e7` | **INT_OR** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x51c2ee` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x51c2fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cc488, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x51c2ff` | **CBRANCH** | `` | `(ram, 0x51c316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x51c30d` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x51c30e` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8ccb9c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 71 | `0x51c310` | **CBRANCH** | `` | `(ram, 0x51c496, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x51c31c` | **COPY** | `(ram, 0x8cc488, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x51c326` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8ccbb4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 74 | `0x51c328` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x51c32c` | **COPY** | `(ram, 0xb6ec73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x51c332` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x51c33e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8ccd94, 4)` | Signed integer less-than (<) |
| 78 | `0x51c33e` | **CBRANCH** | `` | `(ram, 0x51c480, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x51c350` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (ram, 0x8ccbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (ram, 0x8ccd78, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (ram, 0x8ccd7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (ram, 0x8ccd80, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (ram, 0x8ccd84, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (ram, 0x8ccd88, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (ram, 0x8ccd8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (ram, 0x8ccd90, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x51c350` | **MULTIEQUAL** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (ram, 0x8ccd94, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (ram, 0xb6ec73, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (ram, 0xb7009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (ram, 0xb700a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (ram, 0xb700a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (ram, 0xb700ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (ram, 0xb700b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x51c350` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x51c350` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x51c350` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x51c350` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x51c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x51c350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x51c350` | **COPY** | `(unique, 0x100002e2, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x51c358` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(register, 0x1c, 4), (ram, 0x8ccd90, 4)` | Floating-point subtraction |
| 113 | `0x51c358` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x51c36e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x51c37d` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x51c383` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x51c38f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 118 | `0x51c38f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51c38f` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51c38f` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51c38f` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51c38f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x51c38f` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x51c38f` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x51c38f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x51c38f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x51c38f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x51c38f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x51c38f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x51c38f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000215, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000209, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51c38f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x51c398` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x51c3a6` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x100000b1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x51c3b0` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(unique, 0x100002e2, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x51c3b4` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x51c3b6` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x51c3ba` | **FLOAT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000312, 4)` | Floating-point addition |
| 159 | `0x51c3ba` | **CAST** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 160 | `0x51c3ba` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x51c3ca` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x51c3d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 163 | `0x51c3d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51c3d4` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x51c3d4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x51c3d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x51c3d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x51c3d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000221, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002fa, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000099, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x51c3d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x51c3d4` | **COPY** | `(unique, 0x100002fa, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x51c3de` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 201 | `0x51c3e4` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000f1, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x51c3f0` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 203 | `0x51c3f9` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x51c400` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x51c404` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x51c409` | **FLOAT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x100000d5, 4), (unique, 0x1000031a, 4)` | Floating-point addition |
| 207 | `0x51c409` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 208 | `0x51c409` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x51c40d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x51c412` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x51c423` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 212 | `0x51c423` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51c423` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x51c423` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x51c423` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x51c423` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x51c423` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x51c423` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x51c423` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51c423` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51c423` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51c423` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x51c423` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51c423` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51c423` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51c423` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100002f2, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51c423` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51c423` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51c423` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x51c423` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x51c423` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000d9, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x51c423` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51c423` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51c423` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51c423` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x51c423` | **COPY** | `(unique, 0x100002f2, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x51c42b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x51c431` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x51c437` | **CBRANCH** | `` | `(ram, 0x51c44a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x51c43f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x51c442` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x8ccd94, 4)` | Signed integer less-than (<) |
| 253 | `0x51c442` | **CBRANCH** | `` | `(ram, 0x51c350, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x51c452` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(stack, 0xc, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x51c45c` | **COPY** | `(ram, 0xb700a8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x51c472` | **COPY** | `(ram, 0xb700ac, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x51c478` | **MULTIEQUAL** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (ram, 0xb700a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x51c478` | **MULTIEQUAL** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (ram, 0xb700ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x51c478` | **MULTIEQUAL** | `(ram, 0xb700b0, 4)` | `(unique, 0x1000022d, 4), (ram, 0xb700b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x51c47a` | **CBRANCH** | `` | `(ram, 0x51c6d4, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 261 | `0x51c47a` | **BOOL_NEGATE** | `(unique, 0x100002e1, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 262 | `0x51c480` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 263 | `0x51c480` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x51c480` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(register, 0x8, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (ram, 0x8ccbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (ram, 0x8ccd78, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (ram, 0x8ccd7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (ram, 0x8ccd80, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (ram, 0x8ccd84, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (ram, 0x8ccd88, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (ram, 0x8ccd8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (ram, 0x8ccd90, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x51c480` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x51c480` | **MULTIEQUAL** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (ram, 0x8ccd94, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x51c480` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (ram, 0xb6ec73, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x51c480` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x51c480` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (ram, 0xb7009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x51c480` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x51c480` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (ram, 0xb700a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x51c480` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (ram, 0xb700a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x51c480` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (ram, 0xb700ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x51c480` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (ram, 0xb700b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x51c480` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x51c480` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x51c480` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x51c480` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51c480` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x51c480` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51c480` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x51c480` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51c480` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x51c480` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x51c480` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x51c480` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x51c480` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x51c480` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x51c480` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x51c480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x51c48e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| | | | | | |
| 332 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (ram, 0x8ccbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (ram, 0x8ccd78, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (ram, 0x8ccd7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (ram, 0x8ccd80, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (ram, 0x8ccd84, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (ram, 0x8ccd88, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (ram, 0x8ccd8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (ram, 0x8ccd90, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x51c496` | **MULTIEQUAL** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (ram, 0x8ccd94, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (ram, 0xb6ec73, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (ram, 0xb7009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (unique, 0x18700, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (ram, 0xb700a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (ram, 0xb700ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (ram, 0xb700b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x51c496` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x51c496` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x51c496` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x51c496` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x51c496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x51c496` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x51c4a1` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100002e6, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 364 | `0x51c4a3` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba0, 4)` | Integer subtraction |
| | | | | | |
| 365 | `0x51c4a9` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 366 | `0x51c4b6` | **FLOAT_DIV** | `(unique, 0x10000134, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000138, 4)` | Floating-point division |
| 367 | `0x51c4b6` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 368 | `0x51c4c6` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x51c4ca` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000322, 4)` | Direct copy/assignment of a value |
| 370 | `0x51c4ca` | **CAST** | `(unique, 0x10000322, 4)` | `(ram, 0xb700ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x51c4ce` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000326, 4)` | Direct copy/assignment of a value |
| 372 | `0x51c4ce` | **CAST** | `(unique, 0x10000326, 4)` | `(ram, 0xb700b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x51c4d2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x51c4e4` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | Floating-point subtraction |
| 375 | `0x51c4e4` | **CAST** | `(unique, 0x1000032a, 4)` | `(ram, 0xb700a8, 4)` | Type cast without changing bit representation |
| 376 | `0x51c4e4` | **CAST** | `(unique, 0x1000032e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x51c4ee` | **FLOAT_SUB** | `(unique, 0x10000252, 4)` | `(ram, 0xb700ac, 4), (unique, 0x10000332, 4)` | Floating-point subtraction |
| 378 | `0x51c4ee` | **CAST** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x51c4f4` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000252, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x51c4f8` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x51c4fa` | **FLOAT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (unique, 0x1000024e, 4)` | Floating-point addition |
| | | | | | |
| 382 | `0x51c4fc` | **FLOAT_SQRT** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4)` | Floating-point square root |
| | | | | | |
| 383 | `0x51c502` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x10000246, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 384 | `0x51c50d` | **CBRANCH** | `` | `(ram, 0x51c6d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x51c513` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb700a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x51c519` | **CBRANCH** | `` | `(ram, 0x51c65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x51c51f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000336, 4)` | P-code operation |
| 388 | `0x51c51f` | **CAST** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x51c523` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000033a, 4)` | P-code operation |
| 390 | `0x51c523` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 391 | `0x51c523` | **CAST** | `(unique, 0x1000033a, 4)` | `(ram, 0xb700a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x51c529` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000033e, 4)` | P-code operation |
| 393 | `0x51c529` | **CAST** | `(unique, 0x1000033e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x51c52d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb700ac, 4)` | P-code operation |
| 395 | `0x51c52d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 396 | `0x51c533` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 397 | `0x51c537` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb700b0, 4)` | P-code operation |
| 398 | `0x51c537` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x51c53f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x51c543` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x51c545` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 402 | `0x51c549` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x51c54b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 404 | `0x51c54d` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 405 | `0x51c555` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8ccd88, 4)` | P-code operation |
| 406 | `0x51c555` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 407 | `0x51c55b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 408 | `0x51c55b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 409 | `0x51c566` | **CBRANCH** | `` | `(ram, 0x51c572, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x51c56a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 411 | `0x51c570` | **BRANCH** | `` | `(ram, 0x51c587, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x51c572` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 413 | `0x51c57a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 414 | `0x51c57d` | **CBRANCH** | `` | `(ram, 0x51c587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x51c581` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 416 | `0x51c587` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 417 | `0x51c587` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 418 | `0x51c587` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 419 | `0x51c58d` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 420 | `0x51c58d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x51c593` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 422 | `0x51c593` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x51c599` | **CALLOTHER** | `(unique, 0x10000342, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 424 | `0x51c599` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000342, 10)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x51c59b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 426 | `0x51c59b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 427 | `0x51c5a1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 428 | `0x51c5a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x51c5a7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8ccd84, 4)` | P-code operation |
| | | | | | |
| 430 | `0x51c5ad` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8ccd80, 4)` | P-code operation |
| 431 | `0x51c5ad` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 432 | `0x51c5b3` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x51c5b5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8ccd80, 4)` | P-code operation |
| 434 | `0x51c5b5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 435 | `0x51c5bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 436 | `0x51c5c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000134, 4), (ram, 0x8ccd7c, 4)` | Floating-point less-than |
| | | | | | |
| 437 | `0x51c5ce` | **CBRANCH** | `` | `(ram, 0x51c65a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x51c5d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x51c5d4` | **INT_AND** | `(unique, 0x1000026e, 4)` | `(ram, 0xb700b4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 440 | `0x51c5db` | **CBRANCH** | `` | `(ram, 0x51c5ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x51c5dd` | **INT_OR** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 442 | `0x51c5e9` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x51c5ee` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000134, 4)` | P-code operation |
| 444 | `0x51c5ee` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x51c5ee` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x51c5f2` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8ccd7c, 4)` | P-code operation |
| 447 | `0x51c5f2` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 448 | `0x51c5f8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 449 | `0x51c5f8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 450 | `0x51c603` | **CBRANCH** | `` | `(ram, 0x51c60f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x51c607` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 452 | `0x51c60d` | **BRANCH** | `` | `(ram, 0x51c624, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x51c60f` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 454 | `0x51c617` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 455 | `0x51c61a` | **CBRANCH** | `` | `(ram, 0x51c624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x51c61e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 457 | `0x51c624` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 458 | `0x51c624` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 459 | `0x51c624` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x51c62a` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 461 | `0x51c62a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 462 | `0x51c630` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 463 | `0x51c630` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x51c636` | **CALLOTHER** | `(unique, 0x1000034c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 465 | `0x51c636` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000034c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x51c638` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 467 | `0x51c638` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 468 | `0x51c63e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 469 | `0x51c63e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x51c644` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 471 | `0x51c648` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb700a0, 4)` | P-code operation |
| 472 | `0x51c648` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 473 | `0x51c64e` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 474 | `0x51c650` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb700a0, 4)` | P-code operation |
| 475 | `0x51c650` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 476 | `0x51c656` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 477 | `0x51c65a` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x51c65a` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x51c65a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x51c664` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x51c669` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x51c671` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x51c676` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x51c681` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 485 | `0x51c681` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51c681` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51c681` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51c681` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51c681` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51c681` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51c681` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51c681` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51c681` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x51c681` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x51c681` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x51c681` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x51c681` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x51c681` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x51c681` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100002f6, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x51c681` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x51c681` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x51c681` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000134, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x51c681` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x51c681` | **COPY** | `(unique, 0x100002f6, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x51c695` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 523 | `0x51c69b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000274, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 524 | `0x51c69b` | **INT_AND** | `(unique, 0x10000274, 4)` | `(ram, 0xb700b4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 525 | `0x51c69e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x51c6a4` | **CBRANCH** | `` | `(ram, 0x51c6bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 527 | `0x51c6a4` | **COPY** | `(unique, 0x100002ea, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x51c6b0` | **INT_OR** | `(register, 0x4, 4)` | `(ram, 0xb700b4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 529 | `0x51c6bb` | **BRANCH** | `` | `(ram, 0x51c6c3, 1)` | Unconditional jump to target address |
| 530 | `0x51c6bb` | **COPY** | `(unique, 0x100002ee, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x51c6c3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002ee, 4), (unique, 0x100002ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x51c6c3` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(register, 0x4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x51c6c5` | **CBRANCH** | `` | `(ram, 0x51c6ea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x51c6c9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 535 | `0x51c6ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 536 | `0x51c6d2` | **CBRANCH** | `` | `(ram, 0x51c6fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (ram, 0x8ccbb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (ram, 0x8ccd78, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (ram, 0x8ccd7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (ram, 0x8ccd80, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (ram, 0x8ccd84, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (ram, 0x8ccd88, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (ram, 0x8ccd8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (ram, 0x8ccd90, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (ram, 0x8ccd94, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (ram, 0xb7009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (ram, 0xb700a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (ram, 0xb700a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (ram, 0xb700a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (ram, 0xb700ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (ram, 0xb700b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (ram, 0xb700b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x51c6d4` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x51c6db` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 563 | `0x51c6db` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 564 | `0x51c6db` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 565 | `0x51c6db` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 566 | `0x51c6db` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 567 | `0x51c6db` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 568 | `0x51c6db` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 569 | `0x51c6db` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 570 | `0x51c6db` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 571 | `0x51c6db` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 572 | `0x51c6db` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 573 | `0x51c6db` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 574 | `0x51c6db` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 575 | `0x51c6db` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 576 | `0x51c6db` | **COPY** | `(ram, 0xb6ec73, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 577 | `0x51c6db` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 578 | `0x51c6db` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| 579 | `0x51c6db` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 580 | `0x51c6db` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 581 | `0x51c6db` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 582 | `0x51c6db` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 583 | `0x51c6db` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 584 | `0x51c6db` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 585 | `0x51c6db` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 586 | `0x51c6db` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 587 | `0x51c6db` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x51c6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 589 | `0x51c6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 590 | `0x51c6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 591 | `0x51c6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 592 | `0x51c6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x51c6e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 594 | `0x51c6e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 595 | `0x51c6e7` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 596 | `0x51c6e7` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 597 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 598 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 599 | `0x51c6e7` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 600 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 601 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 602 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 603 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 604 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 605 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 606 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 607 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 608 | `0x51c6e7` | **COPY** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1)` | Direct copy/assignment of a value |
| 609 | `0x51c6e7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 610 | `0x51c6e7` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| 611 | `0x51c6e7` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 612 | `0x51c6e7` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 613 | `0x51c6e7` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 614 | `0x51c6e7` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 615 | `0x51c6e7` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 616 | `0x51c6e7` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 617 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 618 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 619 | `0x51c6e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 620 | `0x51c6e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 621 | `0x51c6e7` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 622 | `0x51c6e7` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 623 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 624 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 625 | `0x51c6e7` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 626 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 627 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 628 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 629 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 630 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 631 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 632 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 633 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 634 | `0x51c6e7` | **COPY** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1)` | Direct copy/assignment of a value |
| 635 | `0x51c6e7` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 636 | `0x51c6e7` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| 637 | `0x51c6e7` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 638 | `0x51c6e7` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 639 | `0x51c6e7` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 640 | `0x51c6e7` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 641 | `0x51c6e7` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 642 | `0x51c6e7` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 643 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 644 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 645 | `0x51c6e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 646 | `0x51c6e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 647 | `0x51c6e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 648 | `0x51c6e7` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 649 | `0x51c6e7` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 650 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 651 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 652 | `0x51c6e7` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 653 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 654 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 655 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 656 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 657 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 658 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 659 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 660 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 661 | `0x51c6e7` | **COPY** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1)` | Direct copy/assignment of a value |
| 662 | `0x51c6e7` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 663 | `0x51c6e7` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| 664 | `0x51c6e7` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 665 | `0x51c6e7` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 666 | `0x51c6e7` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 667 | `0x51c6e7` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 668 | `0x51c6e7` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 669 | `0x51c6e7` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 670 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 671 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 672 | `0x51c6e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 673 | `0x51c6e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 674 | `0x51c6e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 675 | `0x51c6e7` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 676 | `0x51c6e7` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 677 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 678 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 679 | `0x51c6e7` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 680 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 681 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 682 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 683 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 684 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 685 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 686 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 687 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 688 | `0x51c6e7` | **COPY** | `(ram, 0xb6ec73, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 689 | `0x51c6e7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 690 | `0x51c6e7` | **COPY** | `(ram, 0xb7009c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 691 | `0x51c6e7` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 692 | `0x51c6e7` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 693 | `0x51c6e7` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 694 | `0x51c6e7` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 695 | `0x51c6e7` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 696 | `0x51c6e7` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 697 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 698 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 699 | `0x51c6e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 700 | `0x51c6e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 701 | `0x51c6e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 702 | `0x51c6e7` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 703 | `0x51c6e7` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 704 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 705 | `0x51c6e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 706 | `0x51c6e7` | **COPY** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4)` | Direct copy/assignment of a value |
| 707 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| 708 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4)` | Direct copy/assignment of a value |
| 709 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4)` | Direct copy/assignment of a value |
| 710 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4)` | Direct copy/assignment of a value |
| 711 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4)` | Direct copy/assignment of a value |
| 712 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4)` | Direct copy/assignment of a value |
| 713 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4)` | Direct copy/assignment of a value |
| 714 | `0x51c6e7` | **COPY** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4)` | Direct copy/assignment of a value |
| 715 | `0x51c6e7` | **COPY** | `(ram, 0xb6ec73, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 716 | `0x51c6e7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 717 | `0x51c6e7` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4)` | Direct copy/assignment of a value |
| 718 | `0x51c6e7` | **COPY** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4)` | Direct copy/assignment of a value |
| 719 | `0x51c6e7` | **COPY** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1)` | Direct copy/assignment of a value |
| 720 | `0x51c6e7` | **COPY** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4)` | Direct copy/assignment of a value |
| 721 | `0x51c6e7` | **COPY** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4)` | Direct copy/assignment of a value |
| 722 | `0x51c6e7` | **COPY** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4)` | Direct copy/assignment of a value |
| 723 | `0x51c6e7` | **COPY** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4)` | Direct copy/assignment of a value |
| 724 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 725 | `0x51c6e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 726 | `0x51c6e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 727 | `0x51c6e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 728 | `0x51c6ec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 729 | `0x51c6f5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8ccd78, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 730 | `0x51c6f5` | **CBRANCH** | `` | `(ram, 0x51c6fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x51c6f7` | **COPY** | `(ram, 0xb7009c, 4)` | `(ram, 0x8ccd78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 732 | `0x51c6fd` | **MULTIEQUAL** | `(ram, 0xb7009c, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (ram, 0xb7009c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x51c703` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 734 | `0x51c708` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x51c711` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x17, 4), (unique, 0x7600, 4)...` | Direct function call |
| 736 | `0x51c711` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51c711` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccbb4, 4)` | `(ram, 0x8ccbb4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd78, 4)` | `(ram, 0x8ccd78, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd7c, 4)` | `(ram, 0x8ccd7c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd80, 4)` | `(ram, 0x8ccd80, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd84, 4)` | `(ram, 0x8ccd84, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd88, 4)` | `(ram, 0x8ccd88, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd8c, 4)` | `(ram, 0x8ccd8c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd90, 4)` | `(ram, 0x8ccd90, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51c711` | **INDIRECT** | `(ram, 0x8ccd94, 4)` | `(ram, 0x8ccd94, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51c711` | **INDIRECT** | `(ram, 0xb6ec73, 1)` | `(ram, 0xb6ec73, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51c711` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x51c711` | **INDIRECT** | `(ram, 0xb7009c, 4)` | `(ram, 0xb7009c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x51c711` | **INDIRECT** | `(ram, 0xb700a0, 4)` | `(ram, 0xb700a0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x51c711` | **INDIRECT** | `(ram, 0xb700a4, 1)` | `(ram, 0xb700a4, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x51c711` | **INDIRECT** | `(ram, 0xb700a8, 4)` | `(ram, 0xb700a8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x51c711` | **INDIRECT** | `(ram, 0xb700ac, 4)` | `(ram, 0xb700ac, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51c711` | **INDIRECT** | `(ram, 0xb700b0, 4)` | `(ram, 0xb700b0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51c711` | **INDIRECT** | `(ram, 0xb700b4, 4)` | `(ram, 0xb700b4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51c711` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51c711` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51c711` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51c711` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51c711` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51c711` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x51c711` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x51c716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 772 | `0x51c718` | **CBRANCH** | `` | `(ram, 0x51c6d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 773 | `0x51c723` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c6a0ea1, 4)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x51c72e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x51c732` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x411b3333, 4)` | Floating-point multiplication |
| | | | | | |
| 776 | `0x51c738` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 777 | `0x51c73c` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(const, 0x41200000, 4), (unique, 0x100001b0, 4)` | Floating-point subtraction |

---

[Next part →](pcode_2.md)