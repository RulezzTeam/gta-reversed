# P-code Listing: `FUN_004ffdc0`

> **Function:** `FUN_004ffdc0` | **Entry:** `0x4ffdc0` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_004f60b0` | `0x4f60b0` | — | [method.md](../FUN_004f60b0_0x4f60b0/method.md) | No |
| `FUN_004f9710` | `0x4f9710` | — | [method.md](../FUN_004f9710_0x4f9710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float | float | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffdc0` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ffdc6` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 2 | `0x4ffdc6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4ffdc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 4 | `0x4ffdc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4ffdce` | **CBRANCH** | `` | `(ram, 0x4ffdf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ffdd2` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 7 | `0x4ffdd2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4ffdd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4ffdda` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 10 | `0x4ffdda` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4ffdda` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ffdda` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ffdda` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4ffdda` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4ffdda` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4ffdda` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4ffdda` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4ffde2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4ffde6` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 20 | `0x4ffde6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 21 | `0x4ffde6` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4ffde6` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ffde6` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ffde6` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4ffde6` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ffde6` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ffde6` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4ffde6` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4ffde6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4ffded` | **CBRANCH** | `` | `(ram, 0x500031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4ffdf3` | **MULTIEQUAL** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (ram, 0xb6bac8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4ffdf5` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 40 | `0x4ffdf5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4ffdf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ffdfe` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 43 | `0x4ffdfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x4ffdfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4ffe0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 46 | `0x4ffe0c` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4ffe0c` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4ffe0c` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4ffe0c` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4ffe0c` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4ffe0c` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4ffe0c` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4ffe0c` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4ffe11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4ffe13` | **CBRANCH** | `` | `(ram, 0x4ffe6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4ffe15` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 57 | `0x4ffe15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4ffe15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4ffe1c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 60 | `0x4ffe20` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 61 | `0x4ffe23` | **CBRANCH** | `` | `(ram, 0x4ffe48, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4ffe29` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 63 | `0x4ffe29` | **CBRANCH** | `` | `(ram, 0x4ffe48, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4ffe2b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x4ffe2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x4ffe2e` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ffe2e` | **INT_MULT** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 68 | `0x4ffe2e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4ffe36` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 70 | `0x4ffe36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x4ffe36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 72 | `0x4ffe36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4ffe42` | **CBRANCH** | `` | `(ram, 0x500031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4ffe42` | **COPY** | `(unique, 0x1000016e, 1)` | `(ram, 0xb6bac8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4ffe4a` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 76 | `0x4ffe4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4ffe4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4ffe52` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 79 | `0x4ffe52` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ffe52` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4ffe52` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ffe52` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ffe52` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4ffe52` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4ffe52` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ffe52` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4ffe5a` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 88 | `0x4ffe5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 89 | `0x4ffe5a` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4ffe5a` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4ffe5a` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4ffe5a` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4ffe5a` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4ffe5a` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4ffe5a` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4ffe5a` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4ffe5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4ffe61` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 99 | `0x4ffe61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x4ffe61` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4ffe61` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4ffe61` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4ffe61` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4ffe61` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4ffe61` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4ffe61` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4ffe61` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4ffe61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4ffe6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x4ffe6c` | **COPY** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4)` | Direct copy/assignment of a value |
| 111 | `0x4ffe6c` | **COPY** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4)` | Direct copy/assignment of a value |
| 112 | `0x4ffe6c` | **COPY** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4)` | Direct copy/assignment of a value |
| 113 | `0x4ffe6c` | **COPY** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4)` | Direct copy/assignment of a value |
| 114 | `0x4ffe6c` | **COPY** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4)` | Direct copy/assignment of a value |
| 115 | `0x4ffe6c` | **COPY** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4)` | Direct copy/assignment of a value |
| 116 | `0x4ffe6c` | **COPY** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4)` | Direct copy/assignment of a value |
| 117 | `0x4ffe6c` | **COPY** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4ffe75` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x4ffe75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4ffe75` | **CAST** | `(unique, 0x1000018b, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 121 | `0x4ffe75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4ffe78` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x1c, 4)` | Integer addition |
| 123 | `0x4ffe78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4ffe78` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 125 | `0x4ffe78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4ffe7b` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 127 | `0x4ffe7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4ffe7b` | **FLOAT_DIV** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 129 | `0x4ffe7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4ffe7e` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (const, 0x10, 4)` | Integer addition |
| 131 | `0x4ffe7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4ffe7e` | **CAST** | `(unique, 0x1000019f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 133 | `0x4ffe7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4ffe81` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x804, 4)` | Integer addition |
| 135 | `0x4ffe81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4ffe81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4ffe89` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x4ffe96` | **CBRANCH** | `` | `(ram, 0x4ffe9a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4ffe96` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4ffe98` | **FLOAT_NEG** | `(unique, 0x10000093, 4)` | `(unique, 0x10000067, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 141 | `0x4ffe9a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000008f, 4)` | Floating-point less-than-or-equal |
| 142 | `0x4ffe9a` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000016a, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x4ffea5` | **CBRANCH** | `` | `(ram, 0x4ffeb8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4ffea7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 145 | `0x4ffeb2` | **CBRANCH** | `` | `(ram, 0x4ffec0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4ffeb4` | **FLOAT_NEG** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000067, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 147 | `0x4ffeb6` | **BRANCH** | `` | `(ram, 0x4ffec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4ffeba` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4ffec0` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000007b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x4ffecc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 151 | `0x4ffecf` | **CBRANCH** | `` | `(ram, 0x4ffed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4ffecf` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4ffed1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4ffed9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000173, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x4ffee1` | **INT2FLOAT** | `(unique, 0x100000ab, 4)` | `(unique, 0x10000156, 4)` | P-code operation |
| 156 | `0x4ffee1` | **INT_ZEXT** | `(unique, 0x10000156, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x4ffee9` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x4ffeef` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x4ffef6` | **CALL** | `(unique, 0x100001ab, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000b3, 4)` | Direct function call |
| 160 | `0x4ffef6` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4ffef6` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4ffef6` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4ffef6` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4ffef6` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4ffef6` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4ffef6` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4ffef6` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4ffef6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000ab, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4ffef6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4ffefb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 171 | `0x4ffefb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x4fff01` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4), (const, 0x10, 4)` | Integer addition |
| 173 | `0x4fff01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4fff01` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| 175 | `0x4fff01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4fff07` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 177 | `0x4fff07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x4fff07` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 179 | `0x4fff07` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 180 | `0x4fff07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4fff0d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbebc, 4)` | P-code operation |
| 182 | `0x4fff0d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 183 | `0x4fff13` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 184 | `0x4fff17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 185 | `0x4fff1b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6ba6c, 4)` | P-code operation |
| 186 | `0x4fff1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x4fff21` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 188 | `0x4fff21` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x4fff27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba6c, 4)` | P-code operation |
| | | | | | |
| 190 | `0x4fff2d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 191 | `0x4fff2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x4fff31` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 193 | `0x4fff33` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbd5c, 4)` | P-code operation |
| 194 | `0x4fff33` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 195 | `0x4fff39` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 196 | `0x4fff39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x4fff39` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 198 | `0x4fff39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4fff3f` | **CALLOTHER** | `(unique, 0x100001c5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 200 | `0x4fff3f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4fff41` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 202 | `0x4fff41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 203 | `0x4fff4c` | **CBRANCH** | `` | `(ram, 0x4fff50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4fff4e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 205 | `0x4fff50` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd60, 4)` | P-code operation |
| 206 | `0x4fff50` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 207 | `0x4fff50` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x4fff56` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x834, 4)` | Integer addition |
| 209 | `0x4fff56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x4fff56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4fff5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x4fff5e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 213 | `0x4fff5e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 214 | `0x4fff64` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x4fff66` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 216 | `0x4fff6c` | **CBRANCH** | `` | `(ram, 0x4fff82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4fff75` | **CALL** | `(unique, 0x100001d3, 10)` | `(ram, 0x4f60b0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 218 | `0x4fff75` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fff75` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fff75` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fff75` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fff75` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4fff75` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4fff75` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4fff75` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fff75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4fff7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 228 | `0x4fff80` | **BRANCH** | `` | `(ram, 0x4fff8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x4fff82` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x4fff8c` | **BOOL_NEGATE** | `(register, 0xc, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 231 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4fff8c` | **MULTIEQUAL** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (ram, 0xb6bac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4fff8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x4fff91` | **CALL** | `(unique, 0x100001dd, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 241 | `0x4fff91` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4fff91` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4fff91` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fff91` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fff91` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4fff91` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4fff91` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fff91` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fff91` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4fff96` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 251 | `0x4fff96` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x4fffa4` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 253 | `0x4fffa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x4fffa4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 255 | `0x4fffa4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 256 | `0x4fffa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4fffaf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbec0, 4)` | P-code operation |
| 258 | `0x4fffaf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 259 | `0x4fffb5` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 260 | `0x4fffb5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x4fffb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4fffbe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 263 | `0x4fffca` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(ram, 0xb6ba70, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4fffcf` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (ram, 0x8cbd64, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x4fffdd` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 266 | `0x4fffdd` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fffdd` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fffdd` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fffdd` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fffdd` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fffdd` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fffdd` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4fffdd` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4fffdd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4fffec` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 276 | `0x4fffec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x4fffec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4ffffc` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 279 | `0x4ffffc` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4ffffc` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4ffffc` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4ffffc` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4ffffc` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4ffffc` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x500003` | **CBRANCH** | `` | `(ram, 0x500029, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| 288 | `0x500003` | **BOOL_NEGATE** | `(unique, 0x10000154, 1)` | `(unique, 0x100001f3, 1)` | Boolean NOT (logical negation) |
| 289 | `0x500003` | **COPY** | `(unique, 0x1000016f, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 290 | `0x500003` | **CAST** | `(unique, 0x100001f3, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x50000a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bac8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x50000c` | **CBRANCH** | `` | `(ram, 0x500029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x50000c` | **COPY** | `(unique, 0x10000170, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x500010` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 295 | `0x500010` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x500010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x500024` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x3, 4), (unique, 0x17100, 2)...` | Direct function call |
| 298 | `0x500024` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x500024` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x500024` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x500024` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x500024` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x500024` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x500024` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x500024` | **INDIRECT** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x500024` | **COPY** | `(unique, 0x10000171, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x500031` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x500031` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x500031` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x500031` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x500031` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x500031` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x500031` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x500031` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x1000016e, 1), (unique, 0x1000016f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x500031` | **COPY** | `(ram, 0xb6bac8, 1)` | `(unique, 0x10000172, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x500035` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x500035` | **COPY** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4)` | Direct copy/assignment of a value |
| 318 | `0x500035` | **COPY** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4)` | Direct copy/assignment of a value |
| 319 | `0x500035` | **COPY** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4)` | Direct copy/assignment of a value |
| 320 | `0x500035` | **COPY** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4)` | Direct copy/assignment of a value |
| 321 | `0x500035` | **COPY** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4)` | Direct copy/assignment of a value |
| 322 | `0x500035` | **COPY** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4)` | Direct copy/assignment of a value |
| 323 | `0x500035` | **COPY** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4)` | Direct copy/assignment of a value |
| 324 | `0x500035` | **COPY** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1)` | Direct copy/assignment of a value |
| 325 | `0x500035` | **COPY** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4)` | Direct copy/assignment of a value |
| 326 | `0x500035` | **COPY** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4)` | Direct copy/assignment of a value |
| 327 | `0x500035` | **COPY** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4)` | Direct copy/assignment of a value |
| 328 | `0x500035` | **COPY** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4)` | Direct copy/assignment of a value |
| 329 | `0x500035` | **COPY** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4)` | Direct copy/assignment of a value |
| 330 | `0x500035` | **COPY** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4)` | Direct copy/assignment of a value |
| 331 | `0x500035` | **COPY** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4)` | Direct copy/assignment of a value |
| 332 | `0x500035` | **COPY** | `(ram, 0xb6bac8, 1)` | `(ram, 0xb6bac8, 1)` | Direct copy/assignment of a value |
| 333 | `0x500035` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |