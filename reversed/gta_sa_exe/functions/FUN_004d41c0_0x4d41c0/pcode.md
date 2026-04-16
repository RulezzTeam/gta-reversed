# P-code Listing: `FUN_004d41c0`

> **Function:** `FUN_004d41c0` | **Entry:** `0x4d41c0` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cf3e0` | `0x4cf3e0` | — | [method.md](../FUN_004cf3e0_0x4cf3e0/method.md) | No |
| `FUN_004d40c0` | `0x4d40c0` | — | [method.md](../FUN_004d40c0_0x4d40c0/method.md) | No |
| `FUN_004cf760` | `0x4cf760` | — | [method.md](../FUN_004cf760_0x4cf760/method.md) | No |
| `FUN_004cf5f0` | `0x4cf5f0` | — | [method.md](../FUN_004cf5f0_0x4cf5f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d41c0` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d41c5` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 2 | `0x4d41c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4d41c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d41c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4d41ca` | **CBRANCH** | `` | `(ram, 0x4d41e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d41cc` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x4d41cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4d41cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d41cf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 10 | `0x4d41da` | **CBRANCH** | `` | `(ram, 0x4d4222, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d41da` | **COPY** | `(unique, 0x10000076, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d41df` | **CALL** | `` | `(ram, 0x4cf3e0, 8)` | Direct function call |
| 13 | `0x4d41df` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4d41df` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d41df` | **COPY** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| 16 | `0x4d41df` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d41df` | **COPY** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4)` | Direct copy/assignment of a value |
| 18 | `0x4d41df` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d41df` | **COPY** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d41df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4d41e4` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 22 | `0x4d41e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4d41e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d41e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4d41e9` | **CBRANCH** | `` | `(ram, 0x4d4224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4d41eb` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x4d41eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4d41eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d41ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4d41f0` | **CBRANCH** | `` | `(ram, 0x4d4222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d41f0` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4d41f2` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x4d41f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4d41f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d41f5` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4d41f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4d41f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d41f8` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x4d41f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x4d41f8` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d41f8` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d41f8` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d41f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d41fb` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x4d41fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4d41fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4d41fe` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x4d41fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4d41fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4d4201` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x4d4201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x4d4201` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d4201` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d4201` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d4201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4d420a` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x4d420a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb5eb28, 4)` | Store value to memory address |
| 58 | `0x4d420a` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d420a` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d420a` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d420a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4d4213` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xb5eb28, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x4d4213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x4d4213` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d4213` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d4213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4d4216` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x4d4216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x4d4216` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d4216` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d4216` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xb5eb20, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d4216` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4d421d` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4d4222` | **MULTIEQUAL** | `(ram, 0xb5eb28, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4d4222` | **MULTIEQUAL** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (ram, 0xb5eb30, 4), (ram, 0xb5eb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4d4222` | **MULTIEQUAL** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (ram, 0xb5eb40, 4), (ram, 0xb5eb40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4d4223` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x4d4223` | **COPY** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| 79 | `0x4d4223` | **COPY** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4)` | Direct copy/assignment of a value |
| 80 | `0x4d4223` | **COPY** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4d4224` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x4d422e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d40c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 83 | `0x4d422e` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d422e` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4d422e` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d422e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d422e` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0xb5eb30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4d4233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x4d4235` | **CBRANCH** | `` | `(ram, 0x4d428e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4d4240` | **CALL** | `` | `(ram, 0x4cf760, 8)` | Direct function call |
| 91 | `0x4d4240` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4d4240` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4d4240` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d4240` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x4d4245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4d4245` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x4d4248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4d4248` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x4d424b` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x4d424b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 101 | `0x4d424b` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d424b` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d424b` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d424b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4d424e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4d424e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x4d4251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4d4251` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x4d4254` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x4d4254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x4d4254` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4d4254` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d4254` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d4254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4d425d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 116 | `0x4d425d` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d425d` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d425d` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d425d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4d425d` | **CAST** | `(unique, 0x10000092, 4)` | `(ram, 0xb5eb40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4d4265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x4d4265` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d4265` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4d4265` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb5eb40, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4d4265` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4d4268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 127 | `0x4d4268` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d4268` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d4268` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xb5eb38, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x4d4268` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4d4268` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4d426f` | **COPY** | `(ram, 0xb5eb40, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x4d4275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006e, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x4d4277` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x4d427b` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x4d427b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x4d427b` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4d427b` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4d427b` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4d427b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4d4288` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d40c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 142 | `0x4d4288` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d4288` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d4288` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d4288` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4d428e` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000072, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x4d428e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 148 | `0x4d428e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x4d428e` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4d428e` | **MULTIEQUAL** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (ram, 0xb5eb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d428e` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4d428e` | **MULTIEQUAL** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (ram, 0xb5eb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4d428e` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4d428e` | **MULTIEQUAL** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (ram, 0xb5eb40, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x4d428e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4d428e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4d4294` | **CALL** | `` | `(ram, 0x4cf5f0, 8)` | Direct function call |
| 158 | `0x4d4294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x4d4294` | **INDIRECT** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d4294` | **COPY** | `(ram, 0xb5eb28, 4)` | `(ram, 0xb5eb28, 4)` | Direct copy/assignment of a value |
| 161 | `0x4d4294` | **INDIRECT** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d4294` | **COPY** | `(ram, 0xb5eb30, 4)` | `(ram, 0xb5eb30, 4)` | Direct copy/assignment of a value |
| 163 | `0x4d4294` | **INDIRECT** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d4294` | **COPY** | `(ram, 0xb5eb40, 4)` | `(ram, 0xb5eb40, 4)` | Direct copy/assignment of a value |
| 165 | `0x4d4294` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |