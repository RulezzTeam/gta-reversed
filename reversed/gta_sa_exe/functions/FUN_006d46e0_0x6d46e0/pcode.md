# P-code Listing: `FUN_006d46e0`

> **Function:** `FUN_006d46e0` | **Entry:** `0x6d46e0` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d46e5` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d46e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d46e5` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6d46e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d46e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6d46e9` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d46e9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000037, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6d46f0` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x6d46f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d46f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d46f3` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 11 | `0x6d46f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d46f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6d46fa` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 14 | `0x6d46fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6d46fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d46fd` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 17 | `0x6d46fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6d46fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d4710` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 20 | `0x6d471b` | **CBRANCH** | `` | `(ram, 0x6d4831, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d471b` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d471b` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d471b` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d4725` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 25 | `0x6d4730` | **CBRANCH** | `` | `(ram, 0x6d4831, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6d473a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x6d4745` | **CBRANCH** | `` | `(ram, 0x6d4831, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6d4763` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x6d477c` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 30 | `0x6d477c` | **COPY** | `(unique, 0x1000005a, 4)` | `(ram, 0x8d3640, 4)` | Direct copy/assignment of a value |
| 31 | `0x6d477c` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0x8d3644, 4)` | Direct copy/assignment of a value |
| 32 | `0x6d477c` | **COPY** | `(unique, 0x100000ba, 4)` | `(ram, 0x8d3648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6d4793` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 34 | `0x6d4793` | **COPY** | `(unique, 0x10000056, 4)` | `(ram, 0xc1cc38, 4)` | Direct copy/assignment of a value |
| 35 | `0x6d4793` | **COPY** | `(unique, 0x10000086, 4)` | `(ram, 0xc1cc3c, 4)` | Direct copy/assignment of a value |
| 36 | `0x6d4793` | **COPY** | `(unique, 0x100000b6, 4)` | `(ram, 0xc1cc40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6d47aa` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 38 | `0x6d47aa` | **COPY** | `(unique, 0x1000004e, 4)` | `(ram, 0x8d364c, 4)` | Direct copy/assignment of a value |
| 39 | `0x6d47aa` | **COPY** | `(unique, 0x1000007e, 4)` | `(ram, 0x8d3650, 4)` | Direct copy/assignment of a value |
| 40 | `0x6d47aa` | **COPY** | `(unique, 0x100000ae, 4)` | `(ram, 0x8d3654, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6d47b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6d47b6` | **CBRANCH** | `` | `(ram, 0x6d47cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d47b6` | **COPY** | `(unique, 0x1000005e, 4)` | `(ram, 0x8d3658, 4)` | Direct copy/assignment of a value |
| 44 | `0x6d47b6` | **COPY** | `(unique, 0x1000008e, 4)` | `(ram, 0x8d365c, 4)` | Direct copy/assignment of a value |
| 45 | `0x6d47b6` | **COPY** | `(unique, 0x100000be, 4)` | `(ram, 0x8d3660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6d47cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6d47cf` | **CBRANCH** | `` | `(ram, 0x6d4831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6d47cf` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 49 | `0x6d47cf` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 50 | `0x6d47cf` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6d47e3` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 52 | `0x6d47e3` | **COPY** | `(unique, 0x1000004a, 4)` | `(ram, 0x8d3664, 4)` | Direct copy/assignment of a value |
| 53 | `0x6d47e3` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0x8d3668, 4)` | Direct copy/assignment of a value |
| 54 | `0x6d47e3` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0x8d366c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6d47f7` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 56 | `0x6d47f7` | **COPY** | `(unique, 0x10000072, 4)` | `(ram, 0xc1cc44, 4)` | Direct copy/assignment of a value |
| 57 | `0x6d47f7` | **COPY** | `(unique, 0x100000a2, 4)` | `(ram, 0xc1cc48, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d47f7` | **COPY** | `(unique, 0x100000d2, 4)` | `(ram, 0xc1cc4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6d480b` | **BRANCH** | `` | `(ram, 0x6d4831, 1)` | Unconditional jump to target address |
| 60 | `0x6d480b` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0xc1cc50, 4)` | Direct copy/assignment of a value |
| 61 | `0x6d480b` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0xc1cc54, 4)` | Direct copy/assignment of a value |
| 62 | `0x6d480b` | **COPY** | `(unique, 0x100000b2, 4)` | `(ram, 0xc1cc58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6d4815` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6d4821` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6d482d` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x6d482d` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 67 | `0x6d482d` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 68 | `0x6d482d` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6d4831` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000062, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6d4831` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000092, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6d4831` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x6d4837` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 73 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3640, 4)` | `(ram, 0x8d3640, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3644, 4)` | `(ram, 0x8d3644, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3648, 4)` | `(ram, 0x8d3648, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d364c, 4)` | `(ram, 0x8d364c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3650, 4)` | `(ram, 0x8d3650, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3654, 4)` | `(ram, 0x8d3654, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3658, 4)` | `(ram, 0x8d3658, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d365c, 4)` | `(ram, 0x8d365c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3660, 4)` | `(ram, 0x8d3660, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3664, 4)` | `(ram, 0x8d3664, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d3668, 4)` | `(ram, 0x8d3668, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d4837` | **INDIRECT** | `(ram, 0x8d366c, 4)` | `(ram, 0x8d366c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc38, 4)` | `(ram, 0xc1cc38, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc3c, 4)` | `(ram, 0xc1cc3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc40, 4)` | `(ram, 0xc1cc40, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc44, 4)` | `(ram, 0xc1cc44, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc48, 4)` | `(ram, 0xc1cc48, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc4c, 4)` | `(ram, 0xc1cc4c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc50, 4)` | `(ram, 0xc1cc50, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc54, 4)` | `(ram, 0xc1cc54, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6d4837` | **INDIRECT** | `(ram, 0xc1cc58, 4)` | `(ram, 0xc1cc58, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6d4839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 95 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3640, 4)` | `(ram, 0x8d3640, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3644, 4)` | `(ram, 0x8d3644, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3648, 4)` | `(ram, 0x8d3648, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d364c, 4)` | `(ram, 0x8d364c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3650, 4)` | `(ram, 0x8d3650, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3654, 4)` | `(ram, 0x8d3654, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3658, 4)` | `(ram, 0x8d3658, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d365c, 4)` | `(ram, 0x8d365c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3660, 4)` | `(ram, 0x8d3660, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3664, 4)` | `(ram, 0x8d3664, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d3668, 4)` | `(ram, 0x8d3668, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d4839` | **INDIRECT** | `(ram, 0x8d366c, 4)` | `(ram, 0x8d366c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc38, 4)` | `(ram, 0xc1cc38, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc3c, 4)` | `(ram, 0xc1cc3c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc40, 4)` | `(ram, 0xc1cc40, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc44, 4)` | `(ram, 0xc1cc44, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc48, 4)` | `(ram, 0xc1cc48, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc4c, 4)` | `(ram, 0xc1cc4c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc50, 4)` | `(ram, 0xc1cc50, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc54, 4)` | `(ram, 0xc1cc54, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d4839` | **INDIRECT** | `(ram, 0xc1cc58, 4)` | `(ram, 0xc1cc58, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d4839` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x6d483c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 118 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3640, 4)` | `(ram, 0x8d3640, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3644, 4)` | `(ram, 0x8d3644, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3648, 4)` | `(ram, 0x8d3648, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d364c, 4)` | `(ram, 0x8d364c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3650, 4)` | `(ram, 0x8d3650, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3654, 4)` | `(ram, 0x8d3654, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3658, 4)` | `(ram, 0x8d3658, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d365c, 4)` | `(ram, 0x8d365c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3660, 4)` | `(ram, 0x8d3660, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3664, 4)` | `(ram, 0x8d3664, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d3668, 4)` | `(ram, 0x8d3668, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6d483c` | **INDIRECT** | `(ram, 0x8d366c, 4)` | `(ram, 0x8d366c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc38, 4)` | `(ram, 0xc1cc38, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc3c, 4)` | `(ram, 0xc1cc3c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc40, 4)` | `(ram, 0xc1cc40, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc44, 4)` | `(ram, 0xc1cc44, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc48, 4)` | `(ram, 0xc1cc48, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc4c, 4)` | `(ram, 0xc1cc4c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc50, 4)` | `(ram, 0xc1cc50, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc54, 4)` | `(ram, 0xc1cc54, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d483c` | **INDIRECT** | `(ram, 0xc1cc58, 4)` | `(ram, 0xc1cc58, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d483c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6d4844` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x6d4844` | **COPY** | `(ram, 0x8d3640, 4)` | `(ram, 0x8d3640, 4)` | Direct copy/assignment of a value |
| 142 | `0x6d4844` | **COPY** | `(ram, 0x8d3644, 4)` | `(ram, 0x8d3644, 4)` | Direct copy/assignment of a value |
| 143 | `0x6d4844` | **COPY** | `(ram, 0x8d3648, 4)` | `(ram, 0x8d3648, 4)` | Direct copy/assignment of a value |
| 144 | `0x6d4844` | **COPY** | `(ram, 0x8d364c, 4)` | `(ram, 0x8d364c, 4)` | Direct copy/assignment of a value |
| 145 | `0x6d4844` | **COPY** | `(ram, 0x8d3650, 4)` | `(ram, 0x8d3650, 4)` | Direct copy/assignment of a value |
| 146 | `0x6d4844` | **COPY** | `(ram, 0x8d3654, 4)` | `(ram, 0x8d3654, 4)` | Direct copy/assignment of a value |
| 147 | `0x6d4844` | **COPY** | `(ram, 0x8d3658, 4)` | `(ram, 0x8d3658, 4)` | Direct copy/assignment of a value |
| 148 | `0x6d4844` | **COPY** | `(ram, 0x8d365c, 4)` | `(ram, 0x8d365c, 4)` | Direct copy/assignment of a value |
| 149 | `0x6d4844` | **COPY** | `(ram, 0x8d3660, 4)` | `(ram, 0x8d3660, 4)` | Direct copy/assignment of a value |
| 150 | `0x6d4844` | **COPY** | `(ram, 0x8d3664, 4)` | `(ram, 0x8d3664, 4)` | Direct copy/assignment of a value |
| 151 | `0x6d4844` | **COPY** | `(ram, 0x8d3668, 4)` | `(ram, 0x8d3668, 4)` | Direct copy/assignment of a value |
| 152 | `0x6d4844` | **COPY** | `(ram, 0x8d366c, 4)` | `(ram, 0x8d366c, 4)` | Direct copy/assignment of a value |
| 153 | `0x6d4844` | **COPY** | `(ram, 0xc1cc38, 4)` | `(ram, 0xc1cc38, 4)` | Direct copy/assignment of a value |
| 154 | `0x6d4844` | **COPY** | `(ram, 0xc1cc3c, 4)` | `(ram, 0xc1cc3c, 4)` | Direct copy/assignment of a value |
| 155 | `0x6d4844` | **COPY** | `(ram, 0xc1cc40, 4)` | `(ram, 0xc1cc40, 4)` | Direct copy/assignment of a value |
| 156 | `0x6d4844` | **COPY** | `(ram, 0xc1cc44, 4)` | `(ram, 0xc1cc44, 4)` | Direct copy/assignment of a value |
| 157 | `0x6d4844` | **COPY** | `(ram, 0xc1cc48, 4)` | `(ram, 0xc1cc48, 4)` | Direct copy/assignment of a value |
| 158 | `0x6d4844` | **COPY** | `(ram, 0xc1cc4c, 4)` | `(ram, 0xc1cc4c, 4)` | Direct copy/assignment of a value |
| 159 | `0x6d4844` | **COPY** | `(ram, 0xc1cc50, 4)` | `(ram, 0xc1cc50, 4)` | Direct copy/assignment of a value |
| 160 | `0x6d4844` | **COPY** | `(ram, 0xc1cc54, 4)` | `(ram, 0xc1cc54, 4)` | Direct copy/assignment of a value |
| 161 | `0x6d4844` | **COPY** | `(ram, 0xc1cc58, 4)` | `(ram, 0xc1cc58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |