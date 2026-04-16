# P-code Listing: `FUN_00500040`

> **Function:** `FUN_00500040` | **Entry:** `0x500040` | **Total ops:** 277

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_004f60b0` | `0x4f60b0` | — | [method.md](../FUN_004f60b0_0x4f60b0/method.md) | No |
| `FUN_004f9710` | `0x4f9710` | — | [method.md](../FUN_004f9710_0x4f9710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500040` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x500048` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 2 | `0x500048` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x500048` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x500051` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 5 | `0x500051` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x500051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x50005f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 8 | `0x50005f` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x50005f` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x50005f` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x50005f` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x50005f` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x50005f` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x50005f` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x50005f` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x50005f` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x50005f` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x500064` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x500066` | **CBRANCH** | `` | `(ram, 0x5002b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x500066` | **COPY** | `(unique, 0x10000196, 1)` | `(ram, 0xb6bac9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x500072` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x500072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x500072` | **CAST** | `(unique, 0x100001a0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 24 | `0x500072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x500075` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x818, 4)` | Integer addition |
| 26 | `0x500075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x500075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x500084` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40a00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x500087` | **CBRANCH** | `` | `(ram, 0x5000bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x50008f` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x820, 4)` | Integer addition |
| 31 | `0x50008f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x50008f` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(ram, 0xb6bad0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x50008f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x500095` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x5000a0` | **CBRANCH** | `` | `(ram, 0x5000bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5000a8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb6bacc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 37 | `0x5000b3` | **CBRANCH** | `` | `(ram, 0x5000bf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5000b5` | **COPY** | `(ram, 0xb6bacc, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5000bf` | **MULTIEQUAL** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5000c5` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(ram, 0xb6bacc, 4), (const, 0x3f333333, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x5000d5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x5000d8` | **CBRANCH** | `` | `(ram, 0x5000e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5000dc` | **COPY** | `(ram, 0xb6bacc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5000e6` | **BRANCH** | `` | `(ram, 0x5000ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5000ee` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x5000ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5000ee` | **MULTIEQUAL** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5000ee` | **CAST** | `(unique, 0x100001b0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 49 | `0x5000ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5000f1` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (const, 0x1c, 4)` | Integer addition |
| 51 | `0x5000f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5000f1` | **CAST** | `(unique, 0x100001b8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 53 | `0x5000f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5000f4` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 55 | `0x5000f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5000f4` | **FLOAT_DIV** | `(unique, 0x10000057, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 57 | `0x5000f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5000f7` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x804, 4)` | Integer addition |
| 59 | `0x5000f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x5000f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5000ff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x50010c` | **CBRANCH** | `` | `(ram, 0x500110, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x50010c` | **COPY** | `(unique, 0x10000192, 4)` | `(unique, 0x10000057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x50010e` | **FLOAT_NEG** | `(unique, 0x10000083, 4)` | `(unique, 0x10000057, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 65 | `0x500110` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000007f, 4)` | Floating-point less-than-or-equal |
| 66 | `0x500110` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x50011b` | **CBRANCH** | `` | `(ram, 0x50012e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x50011d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000057, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x500128` | **CBRANCH** | `` | `(ram, 0x500136, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x50012a` | **FLOAT_NEG** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000057, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 71 | `0x50012c` | **BRANCH** | `` | `(ram, 0x500136, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x500130` | **COPY** | `(unique, 0x10000073, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x500136` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000006b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x500142` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x500145` | **CBRANCH** | `` | `(ram, 0x50014f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x500147` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x50014f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000067, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x500157` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000189, 4)` | P-code operation |
| 79 | `0x500157` | **INT_ZEXT** | `(unique, 0x10000189, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x50015f` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x500165` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x50016c` | **CALL** | `(unique, 0x100001c8, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000a3, 4)` | Direct function call |
| 83 | `0x50016c` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x50016c` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x50016c` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x50016c` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x50016c` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x50016c` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x50016c` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x50016c` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x50016c` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x50016c` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x50016c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000009b, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x50016c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x500171` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 96 | `0x500171` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x500177` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x10, 4)` | Integer addition |
| 98 | `0x500177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x500177` | **CAST** | `(unique, 0x100001d2, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| 100 | `0x500177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x50017d` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 102 | `0x50017d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x50017d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 104 | `0x50017d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 105 | `0x50017d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x500183` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbebc, 4)` | P-code operation |
| 107 | `0x500183` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 108 | `0x500189` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 109 | `0x50018d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 110 | `0x500191` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6ba6c, 4)` | P-code operation |
| 111 | `0x500191` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x500197` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 113 | `0x500197` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x50019d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba6c, 4)` | P-code operation |
| | | | | | |
| 115 | `0x5001a3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 116 | `0x5001a3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x5001a7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 118 | `0x5001a9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbd5c, 4)` | P-code operation |
| 119 | `0x5001a9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 120 | `0x5001af` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x648, 4)` | Integer addition |
| 121 | `0x5001af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x5001af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 123 | `0x5001af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5001b5` | **CALLOTHER** | `(unique, 0x100001e2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 125 | `0x5001b5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5001b7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 127 | `0x5001b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 128 | `0x5001c2` | **CBRANCH** | `` | `(ram, 0x5001c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5001c4` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 130 | `0x5001c6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cbd60, 4)` | P-code operation |
| 131 | `0x5001c6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 132 | `0x5001c6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x5001cc` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x834, 4)` | Integer addition |
| 134 | `0x5001cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x5001cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5001d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x5001d4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 138 | `0x5001d4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 139 | `0x5001da` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x5001dc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x5001e2` | **CBRANCH** | `` | `(ram, 0x5001f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5001eb` | **CALL** | `(unique, 0x100001f0, 10)` | `(ram, 0x4f60b0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 143 | `0x5001eb` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5001eb` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5001eb` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5001eb` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5001eb` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5001eb` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5001eb` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5001eb` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5001eb` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5001eb` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5001eb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5001f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 155 | `0x5001f6` | **BRANCH** | `` | `(ram, 0x500202, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x5001f8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x500202` | **BOOL_NEGATE** | `(register, 0xc, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 158 | `0x500202` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x500202` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x500202` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x500202` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x500202` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x500202` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x500202` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x500202` | **MULTIEQUAL** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (ram, 0xb6bac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x500202` | **MULTIEQUAL** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x500202` | **MULTIEQUAL** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (ram, 0xb6bad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x500202` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x500207` | **CALL** | `(unique, 0x100001fa, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 170 | `0x500207` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x500207` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x500207` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x500207` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x500207` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x500207` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x500207` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x500207` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x500207` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x500207` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x500207` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x50020c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 182 | `0x50020c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x50021a` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 184 | `0x50021a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x50021a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 186 | `0x50021a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 187 | `0x50021a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x500225` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbec0, 4)` | P-code operation |
| 189 | `0x500225` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 190 | `0x50022b` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 191 | `0x50022b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x50022b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x500234` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 194 | `0x500240` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(ram, 0xb6ba70, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x500245` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (ram, 0x8cbd64, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x500253` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 197 | `0x500253` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x500253` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x500253` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x500253` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x500253` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x500253` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x500253` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x500253` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x500253` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x500253` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x500253` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x500262` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 209 | `0x500262` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x500262` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x500272` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 212 | `0x500272` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x500272` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x500272` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x500272` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x500272` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x500272` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x500272` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x500272` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x500272` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x500272` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x500279` | **CBRANCH** | `` | `(ram, 0x50029f, 1), (unique, 0x10000187, 1)` | Conditional branch based on boolean condition |
| 223 | `0x500279` | **BOOL_NEGATE** | `(unique, 0x10000187, 1)` | `(register, 0xc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 224 | `0x500280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bac9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x500282` | **CBRANCH** | `` | `(ram, 0x50029f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x500286` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 227 | `0x500286` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x500286` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x50029a` | **CALL** | `` | `(ram, 0x4f9710, 8), (const, 0x3, 4), (unique, 0x17100, 2)...` | Direct function call |
| 230 | `0x50029a` | **INDIRECT** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x50029a` | **INDIRECT** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x50029a` | **INDIRECT** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x50029a` | **INDIRECT** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x50029a` | **INDIRECT** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x50029a` | **INDIRECT** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x50029a` | **INDIRECT** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x50029a` | **INDIRECT** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x50029a` | **INDIRECT** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x50029a` | **INDIRECT** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x50029f` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x10, 4)` | Integer addition |
| 241 | `0x50029f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x50029f` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x50029f` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x50029f` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x50029f` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x50029f` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x50029f` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x50029f` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x50029f` | **MULTIEQUAL** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x50029f` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| 251 | `0x50029f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5002a2` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x820, 4)` | Integer addition |
| 253 | `0x5002a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x5002a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5002b6` | **COPY** | `(unique, 0x10000197, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4), (ram, 0x8cbd5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4), (ram, 0x8cbd60, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4), (ram, 0x8cbd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4), (ram, 0x8cbebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4), (ram, 0x8cbec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4), (ram, 0xb6ba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4), (ram, 0xb6ba70, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0xb6bac9, 1)` | `(unique, 0x10000196, 1), (unique, 0x10000197, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4), (ram, 0xb6bacc, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5002b7` | **MULTIEQUAL** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x5002bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 267 | `0x5002bb` | **COPY** | `(ram, 0x8cbd5c, 4)` | `(ram, 0x8cbd5c, 4)` | Direct copy/assignment of a value |
| 268 | `0x5002bb` | **COPY** | `(ram, 0x8cbd60, 4)` | `(ram, 0x8cbd60, 4)` | Direct copy/assignment of a value |
| 269 | `0x5002bb` | **COPY** | `(ram, 0x8cbd64, 4)` | `(ram, 0x8cbd64, 4)` | Direct copy/assignment of a value |
| 270 | `0x5002bb` | **COPY** | `(ram, 0x8cbebc, 4)` | `(ram, 0x8cbebc, 4)` | Direct copy/assignment of a value |
| 271 | `0x5002bb` | **COPY** | `(ram, 0x8cbec0, 4)` | `(ram, 0x8cbec0, 4)` | Direct copy/assignment of a value |
| 272 | `0x5002bb` | **COPY** | `(ram, 0xb6ba6c, 4)` | `(ram, 0xb6ba6c, 4)` | Direct copy/assignment of a value |
| 273 | `0x5002bb` | **COPY** | `(ram, 0xb6ba70, 4)` | `(ram, 0xb6ba70, 4)` | Direct copy/assignment of a value |
| 274 | `0x5002bb` | **COPY** | `(ram, 0xb6bac9, 1)` | `(ram, 0xb6bac9, 1)` | Direct copy/assignment of a value |
| 275 | `0x5002bb` | **COPY** | `(ram, 0xb6bacc, 4)` | `(ram, 0xb6bacc, 4)` | Direct copy/assignment of a value |
| 276 | `0x5002bb` | **COPY** | `(ram, 0xb6bad0, 4)` | `(ram, 0xb6bad0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |