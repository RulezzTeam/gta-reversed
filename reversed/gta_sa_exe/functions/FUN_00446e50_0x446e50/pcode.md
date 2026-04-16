# P-code Listing: `FUN_00446e50`

> **Function:** `FUN_00446e50` | **Entry:** `0x446e50` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00583d20` | `0x583d20` | — | [method.md](../FUN_00583d20_0x583d20/method.md) | No |
| `FUN_00587ce0` | `0x587ce0` | — | [method.md](../FUN_00587ce0_0x587ce0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040aa10` | `0x40aa10` | — | [method.md](../FUN_0040aa10_0x40aa10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| sbyte | sbyte | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x446e52` | **CBRANCH** | `` | `(ram, 0x446ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x446e5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x446e5c` | **CBRANCH** | `` | `(ram, 0x446ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x446e5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x446e61` | **CBRANCH** | `` | `(ram, 0x446ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x446e6f` | **COPY** | `(register, 0x4, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x446e74` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x96ab44, 4), (const, 0x1d4c1, 4)` | Signed integer less-than (<) |
| 8 | `0x446e74` | **CBRANCH** | `` | `(ram, 0x446e7d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x446e76` | **COPY** | `(register, 0x4, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x446e7b` | **BRANCH** | `` | `(ram, 0x446e99, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x446e83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x96ab44, 4), (const, 0xea61, 4)` | Signed integer less-than (<) |
| 12 | `0x446e83` | **CBRANCH** | `` | `(ram, 0x446e8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x446e85` | **COPY** | `(register, 0x4, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x446e8a` | **BRANCH** | `` | `(ram, 0x446e99, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x446e92` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7530, 4), (ram, 0x96ab44, 4)` | Signed integer less-than (<) |
| 16 | `0x446e92` | **CBRANCH** | `` | `(ram, 0x446e99, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x446e94` | **COPY** | `(register, 0x4, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x446e99` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x446e9f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (register, 0x4, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x446ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x446ea1` | **INT_AND** | `(unique, 0x10000036, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x446ea4` | **CBRANCH** | `` | `(ram, 0x446eb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x446ea8` | **CALL** | `` | `(ram, 0x583d20, 8)` | Direct function call |
| 24 | `0x446ea8` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x446ea8` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x446ea8` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x446ea8` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x446ea8` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x446ea8` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x446ea8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x446eb0` | **BRANCH** | `` | `(ram, 0x446ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x446eb5` | **CALL** | `` | `(ram, 0x583d20, 8)` | Direct function call |
| 33 | `0x446eb5` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x446eb5` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x446eb5` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x446eb5` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x446eb5` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x446eb5` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x446eb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x446ebd` | **BRANCH** | `` | `(ram, 0x446ece, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x446ec0` | **CALL** | `` | `(ram, 0x587ce0, 8)` | Direct function call |
| 42 | `0x446ec0` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x446ec0` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x446ec0` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x446ec0` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x446ec0` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x446ec0` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x446ec0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x446ec8` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x446ece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 51 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (ram, 0x96ab92, 1), (ram, 0x96ab92, 1...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (ram, 0x96ab98, 4), (ram, 0x96ab98, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x446ece` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x446ece` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x446ed4` | **CBRANCH** | `` | `(ram, 0x446f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x446ed4` | **COPY** | `(unique, 0x100000bf, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x446ed6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x446edd` | **CALL** | `(unique, 0x100000c7, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 62 | `0x446edd` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x446edd` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x446edd` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x446edd` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x446edd` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x446edd` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x446edd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x446edd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x446ee2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x446ee4` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (ram, 0x96abc8, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x446eed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x446eed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x446ef0` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (ram, 0x96abcc, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x446ef8` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x446efc` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x446efe` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000009d, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x446f02` | **FLOAT_SQRT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4)` | Floating-point square root |
| | | | | | |
| 79 | `0x446f06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000095, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x446f11` | **CBRANCH** | `` | `(ram, 0x446f3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x446f11` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x446f11` | **COPY** | `(unique, 0x100000c1, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x446f13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab92, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x446f19` | **CBRANCH** | `` | `(ram, 0x446f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x446f19` | **COPY** | `(unique, 0x100000c0, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x446f1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x446f22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 88 | `0x446f22` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x446f22` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x446f22` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x446f22` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x446f22` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x446f22` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x446f22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x446f28` | **CALL** | `` | `(ram, 0x40aa10, 8), (register, 0x0, 4)` | Direct function call |
| 96 | `0x446f28` | **INDIRECT** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x446f28` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x446f28` | **INDIRECT** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x446f28` | **INDIRECT** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x446f28` | **INDIRECT** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x446f28` | **INDIRECT** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x446f28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x446f30` | **COPY** | `(ram, 0x96ab92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x446f3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x446f3b` | **COPY** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4)` | Direct copy/assignment of a value |
| 106 | `0x446f3b` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 107 | `0x446f3b` | **COPY** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| 108 | `0x446f3b` | **COPY** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4)` | Direct copy/assignment of a value |
| 109 | `0x446f3b` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 110 | `0x446f3b` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 111 | `0x446f3b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x446f42` | **MULTIEQUAL** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4), (ram, 0x96ab44, 4), (ram, 0x96ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x446f42` | **MULTIEQUAL** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4), (ram, 0x96ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x446f42` | **MULTIEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000c0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x446f42` | **MULTIEQUAL** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4), (ram, 0x96ab98, 4), (ram, 0x96ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x446f42` | **MULTIEQUAL** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4), (ram, 0x96abc8, 4), (ram, 0x96abc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x446f42` | **MULTIEQUAL** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4), (ram, 0x96abcc, 4), (ram, 0x96abcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x446f42` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x446f42` | **COPY** | `(ram, 0x96ab92, 1)` | `(unique, 0x100000c2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x446f46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 121 | `0x446f46` | **COPY** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4)` | Direct copy/assignment of a value |
| 122 | `0x446f46` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 123 | `0x446f46` | **COPY** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| 124 | `0x446f46` | **COPY** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4)` | Direct copy/assignment of a value |
| 125 | `0x446f46` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 126 | `0x446f46` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 127 | `0x446f46` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |