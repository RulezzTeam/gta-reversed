# P-code Listing: `FUN_0049fb30`

> **Function:** `FUN_0049fb30` | **Entry:** `0x49fb30` | **Total ops:** 267

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49fb3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x49fb3a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49fb3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49fb3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x49fb49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x49fb4b` | **CBRANCH** | `` | `(ram, 0x49fb52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x49fb4d` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x49fb4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x49fb50` | **BRANCH** | `` | `(ram, 0x49fb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x49fb52` | **PTRSUB** | `(unique, 0x10000515, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x49fb52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x49fb57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x49fb57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x49fb5a` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x49fb62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x49fb62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x49fb66` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x49fb6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x49fb6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x49fb70` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x49fb79` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x49fb7d` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x49fb7f` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000008a, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x49fb83` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x49fb85` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x49fb8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000056, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 26 | `0x49fb8d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000056, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x49fb95` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x49fb98` | **CBRANCH** | `` | `(ram, 0x49ff0d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x49fbad` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 30 | `0x49fbb0` | **CBRANCH** | `` | `(ram, 0x49fbc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x49fbbc` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x49fbbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x49fbbc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x49fbbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x49fbbf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 36 | `0x49fbc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x49fbc1` | **INT_AND** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x49fbc3` | **BRANCH** | `` | `(ram, 0x49fbe6, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x49fbcd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 40 | `0x49fbd0` | **CBRANCH** | `` | `(ram, 0x49fbd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x49fbd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x49fbd4` | **CBRANCH** | `` | `(ram, 0x49fbec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x49fbde` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 44 | `0x49fbde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x49fbde` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x49fbde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x49fbe1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 48 | `0x49fbe3` | **INT_AND** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x49fbe6` | **CBRANCH** | `` | `(ram, 0x49ff0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x49fbe6` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x49fbec` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 52 | `0x49fbec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x49fbec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x49fbf6` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 55 | `0x49fbf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x49fbf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x49fbf9` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 58 | `0x49fbf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x49fbf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x49fbfe` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x49fc02` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x49fc04` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000014a, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x49fc08` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x49fc0a` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x49fc0c` | **FLOAT_SQRT** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000116, 4)` | Floating-point square root |
| | | | | | |
| 66 | `0x49fc14` | **FLOAT_ABS** | `(unique, 0x10000132, 4)` | `(unique, 0x1000011e, 4)` | Floating-point absolute value |
| | | | | | |
| 67 | `0x49fc1e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000132, 4)` | Floating-point less-than |
| | | | | | |
| 68 | `0x49fc21` | **CBRANCH** | `` | `(ram, 0x49fc2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x49fc23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x49fc25` | **CBRANCH** | `` | `(ram, 0x49ff0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x49fc4c` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 72 | `0x49fc4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49fc4c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49fc4c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x49fc51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x49fc53` | **CBRANCH** | `` | `(ram, 0x49fc5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x49fc55` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x49fc5d` | **BRANCH** | `` | `(ram, 0x49fcc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x49fc5f` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 80 | `0x49fc5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x49fc5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x49fc62` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 83 | `0x49fc62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x49fc62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x49fc65` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 86 | `0x49fc65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x49fc65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x49fc6a` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x49fc6e` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x49fc70` | **FLOAT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000020e, 4), (unique, 0x100001fa, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x49fc74` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x49fc76` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001f2, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x49fc78` | **FLOAT_SQRT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001c6, 4)` | Floating-point square root |
| | | | | | |
| 94 | `0x49fc80` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001ce, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x49fc8a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e2, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x49fc8d` | **CBRANCH** | `` | `(ram, 0x49fc99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x49fc8f` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x49fc97` | **BRANCH** | `` | `(ram, 0x49fcc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x49fc99` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 100 | `0x49fc99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x49fc99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x49fc9c` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 103 | `0x49fc9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x49fc9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x49fc9f` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 106 | `0x49fc9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x49fc9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x49fca4` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x49fca8` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x49fcaa` | **FLOAT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000029a, 4), (unique, 0x10000286, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x49fcae` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x49fcb0` | **FLOAT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000027e, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x49fcb2` | **FLOAT_SQRT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000256, 4)` | Floating-point square root |
| | | | | | |
| 114 | `0x49fcba` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000025e, 4), (unique, 0x1000025e, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x49fcc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x49fccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x49fccd` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x49fcd3` | **CBRANCH** | `` | `(ram, 0x49fcdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x49fcd5` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002be, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x49fcdb` | **BRANCH** | `` | `(ram, 0x49fce3, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x49fcdd` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x49fce3` | **MULTIEQUAL** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x49fce7` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x49fcf3` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x49fcf9` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002de, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x49fd07` | **FLOAT_ADD** | `(unique, 0x100002f2, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x49fd0d` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x49fd1d` | **FLOAT_SUB** | `(unique, 0x10000306, 4)` | `(const, 0x41f00000, 4), (unique, 0x100002f6, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x49fd25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 130 | `0x49fd25` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x49fd25` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x49fd25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49fd25` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002ca, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x49fd25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002e2, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x49fd25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x49fd2e` | **INT2FLOAT** | `(unique, 0x1000037a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 137 | `0x49fd32` | **FLOAT_MULT** | `(unique, 0x10000316, 4)` | `(unique, 0x1000037a, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x49fd3c` | **FLOAT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x100002f6, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x49fd42` | **FLOAT_SUB** | `(unique, 0x10000366, 4)` | `(unique, 0x1000036e, 4), (unique, 0x10000306, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x49fd46` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000366, 4), (unique, 0x10000316, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x49fd48` | **FLOAT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000306, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x49fd4e` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 143 | `0x49fd4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x49fd4e` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000326, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 145 | `0x49fd4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x49fd57` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 147 | `0x49fd57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x49fd57` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0x10000326, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 149 | `0x49fd57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x49fd5e` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 151 | `0x49fd5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x49fd5e` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x10000326, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 153 | `0x49fd5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x49fd98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 155 | `0x49fd98` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49fd98` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49fd98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49fd98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x49fd98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x49fd98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x49fda0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x49fda5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x49fda5` | **CBRANCH** | `` | `(ram, 0x49fda9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 164 | `0x49fda5` | **COPY** | `(unique, 0x10000501, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x49fda7` | **COPY** | `(unique, 0x10000505, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x49fda9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000505, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x49fdb1` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x49fdb5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 169 | `0x49fdb5` | **CBRANCH** | `` | `(ram, 0x49ff0f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x49fdbb` | **INT2FLOAT** | `(unique, 0x10000392, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 171 | `0x49fdc7` | **FLOAT_DIV** | `(unique, 0x1000038e, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000392, 4)` | Floating-point division |
| | | | | | |
| 172 | `0x49fdd1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x49fdd1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x49fdd1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x49fdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x49fdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x49fdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x49fdd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x49fdd5` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 180 | `0x49fdd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x49fdd5` | **FLOAT_MULT** | `(unique, 0x1000039a, 4)` | `(unique, 0x1000038e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 182 | `0x49fdd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x49fddc` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 184 | `0x49fddc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x49fddc` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x1000038e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x49fddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x49fde3` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 188 | `0x49fde3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x49fde3` | **FLOAT_MULT** | `(unique, 0x100003c6, 4)` | `(unique, 0x1000038e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 190 | `0x49fde3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x49fded` | **INT2FLOAT** | `(unique, 0x100003ce, 4)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| | | | | | |
| 192 | `0x49fdf7` | **FLOAT_MULT** | `(unique, 0x100003b6, 4)` | `(unique, 0x1000039a, 4), (unique, 0x100003ce, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x49fdff` | **FLOAT_MULT** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (unique, 0x100003ce, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x49fe0a` | **FLOAT_MULT** | `(unique, 0x100004cf, 4)` | `(unique, 0x100003c6, 4), (unique, 0x100003ce, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x49fe12` | **FLOAT_MULT** | `(unique, 0x100004e3, 4)` | `(unique, 0x100003b6, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x49fe1e` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x49fe28` | **FLOAT_MULT** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004cf, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x49fe39` | **FLOAT_SUB** | `(unique, 0x100003d6, 4)` | `(stack, 0x8, 4), (unique, 0x100004e3, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x49fe44` | **FLOAT_SUB** | `(unique, 0x100003f2, 4)` | `(stack, 0xc, 4), (unique, 0x100004bb, 4)` | Floating-point subtraction |
| | | | | | |
| 200 | `0x49fe4f` | **FLOAT_SUB** | `(unique, 0x10000412, 4)` | `(stack, 0x10, 4), (unique, 0x100004d3, 4)` | Floating-point subtraction |
| | | | | | |
| 201 | `0x49fe7b` | **FLOAT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x10000412, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 202 | `0x49fea5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 203 | `0x49fea5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49fea5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x49fea5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000509, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000050d, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000511, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003d6, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003f2, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000041e, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x49fea5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003b6, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x49fea5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000412, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x49fea5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003c6, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x49fea5` | **COPY** | `(unique, 0x10000509, 4)` | `(unique, 0x1000035a, 4)` | Direct copy/assignment of a value |
| 219 | `0x49fea5` | **COPY** | `(unique, 0x1000050d, 4)` | `(unique, 0x1000034e, 4)` | Direct copy/assignment of a value |
| 220 | `0x49fea5` | **COPY** | `(unique, 0x10000511, 4)` | `(unique, 0x10000342, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x49feae` | **INT2FLOAT** | `(unique, 0x10000456, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 222 | `0x49feba` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x10000456, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x49fec5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x49feca` | **FLOAT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 225 | `0x49fed2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x49fed7` | **FLOAT_MULT** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x49fedb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x49fee6` | **FLOAT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x49feee` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 230 | `0x49feee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49feee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49feee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000446, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x49feee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x49feee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x49feee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x49fef3` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 246 | `0x49fefa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 247 | `0x49fefa` | **CBRANCH** | `` | `(ram, 0x49fdd1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x49ff0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 249 | `0x49ff0a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 250 | `0x49ff0a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 251 | `0x49ff0a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x49ff0f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x49ff0f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x49ff0f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x49ff18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 256 | `0x49ff18` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 257 | `0x49ff18` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 258 | `0x49ff18` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 259 | `0x49ff18` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 260 | `0x49ff18` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 261 | `0x49ff18` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 262 | `0x49ff18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 263 | `0x49ff18` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 264 | `0x49ff18` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 265 | `0x49ff18` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 266 | `0x49ff18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |