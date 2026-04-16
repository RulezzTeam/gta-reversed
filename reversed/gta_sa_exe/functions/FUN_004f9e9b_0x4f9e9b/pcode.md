# P-code Listing: `FUN_004f9e9b`

> **Function:** `FUN_004f9e9b` | **Entry:** `0x4f9e9b` | **Total ops:** 194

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
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9e9b` | **SUBPIECE** | `(stack, 0xc, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x4f9ea1` | **CBRANCH** | `` | `(ram, 0x4f9eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4f9ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4f9ea7` | **CBRANCH** | `` | `(ram, 0x4f9eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4f9ea9` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4), (const, 0xe0, 4)` | Integer addition |
| 5 | `0x4f9ea9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4f9ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 7 | `0x4f9ea9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f9eb1` | **CBRANCH** | `` | `(ram, 0x4fa0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4f9ebb` | **INT_SEXT** | `(register, 0xc, 4)` | `(stack, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x4f9ebe` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer addition |
| 11 | `0x4f9ebe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4f9ebe` | **FLOAT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 13 | `0x4f9ebe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f9ec4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xe8, 4)` | Integer addition |
| 15 | `0x4f9ec4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 16 | `0x4f9ec4` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 17 | `0x4f9ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x4f9ec4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f9ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4f9ed1` | **CBRANCH** | `` | `(ram, 0x4fa097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4f9ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4f9edc` | **CBRANCH** | `` | `(ram, 0x4f9fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4f9ee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4f9ee3` | **CBRANCH** | `` | `(ram, 0x4f9f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4f9ee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4f9eec` | **CBRANCH** | `` | `(ram, 0x4fa0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4f9efb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 28 | `0x4f9efb` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f9efb` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4f9efb` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4f9f00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4f9f02` | **CBRANCH** | `` | `(ram, 0x4fa0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4f9f08` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x4f9f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4f9f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4f9f0b` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x4f9f0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4f9f0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f9f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4f9f10` | **CBRANCH** | `` | `(ram, 0x4f9f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4f9f12` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x4f9f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f9f15` | **BRANCH** | `` | `(ram, 0x4f9f1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4f9f17` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x4f9f17` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4f9f1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x4f9f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4f9f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4f9f3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4f9f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4f9f42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4f9f5b` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 53 | `0x4f9f5b` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4f9f5b` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4f9f5b` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x4f9f65` | **BRANCH** | `` | `(ram, 0x4fa068, 1)` | Unconditional jump to target address |
| 57 | `0x4f9f65` | **COPY** | `(unique, 0x10000130, 4)` | `(ram, 0x8cbee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4f9f76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 59 | `0x4f9f76` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4f9f76` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f9f76` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4f9f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4f9f7d` | **CBRANCH** | `` | `(ram, 0x4fa0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4f9f83` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x4f9f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4f9f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4f9f86` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x4f9f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4f9f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f9f89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4f9f8b` | **CBRANCH** | `` | `(ram, 0x4f9f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4f9f8d` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x4f9f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4f9f90` | **BRANCH** | `` | `(ram, 0x4f9f95, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x4f9f92` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x4f9f92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4f9f95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4f9fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x4f9fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4f9fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4f9fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4f9fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4f9fd6` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 84 | `0x4f9fd6` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4f9fd6` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4f9fd6` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4f9fe0` | **BRANCH** | `` | `(ram, 0x4fa068, 1)` | Unconditional jump to target address |
| 88 | `0x4f9fe0` | **COPY** | `(unique, 0x10000128, 4)` | `(ram, 0x8cbee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4f9fe7` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x18, 4), (const, 0xe0, 4)` | Integer addition |
| 90 | `0x4f9fe7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x4f9fe7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4f9ff0` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (const, 0xdc, 4)` | Integer addition |
| 93 | `0x4f9ff0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x4f9ff0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4f9ffe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 96 | `0x4f9ffe` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4f9ffe` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4f9ffe` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x4fa003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x4fa005` | **CBRANCH** | `` | `(ram, 0x4fa0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4fa00b` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x4fa00b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4fa00b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4fa00e` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x4fa00e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4fa00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4fa011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x4fa013` | **CBRANCH** | `` | `(ram, 0x4fa01a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4fa015` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x4fa015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4fa018` | **BRANCH** | `` | `(ram, 0x4fa01d, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x4fa01a` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x4fa01a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4fa01d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x4fa039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x4fa042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4fa042` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x4fa045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4fa045` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x4fa05e` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 121 | `0x4fa05e` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fa05e` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fa05e` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x4fa063` | **COPY** | `(unique, 0x1000012c, 4)` | `(ram, 0x8cbee0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x4fa068` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000128, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4fa068` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 127 | `0x4fa068` | **MULTIEQUAL** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (ram, 0x8cbee0, 4), (ram, 0x8cbee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4fa068` | **MULTIEQUAL** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (ram, 0x8cbee4, 4), (ram, 0x8cbee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4fa068` | **MULTIEQUAL** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (ram, 0x8cbee8, 4), (ram, 0x8cbee8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x4fa070` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 131 | `0x4fa070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 132 | `0x4fa070` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4fa070` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4fa070` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4fa070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4fa079` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 137 | `0x4fa079` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x4fa079` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4fa079` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fa079` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fa079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4fa07c` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 143 | `0x4fa07c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 144 | `0x4fa07c` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4fa07c` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4fa07c` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4fa07c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4fa07f` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4), (const, 0x5e, 4)` | Integer addition |
| 149 | `0x4fa07f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 150 | `0x4fa07f` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fa07f` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4fa07f` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fa07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4fa085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (register, 0x1c, 4)` | Direct function call |
| 155 | `0x4fa085` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fa085` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fa085` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4fa08a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xe8, 4)` | Integer addition |
| 159 | `0x4fa08a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 160 | `0x4fa08a` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 161 | `0x4fa08a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 162 | `0x4fa08a` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fa08a` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4fa08a` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fa08a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4fa094` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 167 | `0x4fa094` | **COPY** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4)` | Direct copy/assignment of a value |
| 168 | `0x4fa094` | **COPY** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4)` | Direct copy/assignment of a value |
| 169 | `0x4fa094` | **COPY** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4fa09b` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x4fa09b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 172 | `0x4fa09b` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4fa09b` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fa09b` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fa09b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4fa09e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xe8, 4)` | Integer addition |
| 177 | `0x4fa09e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 178 | `0x4fa09e` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 179 | `0x4fa09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 180 | `0x4fa09e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4fa0a9` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 182 | `0x4fa0a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 183 | `0x4fa0a9` | **INDIRECT** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fa0a9` | **INDIRECT** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fa0a9` | **INDIRECT** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fa0a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4fa0ac` | **MULTIEQUAL** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4), (ram, 0x8cbee0, 4), (ram, 0x8cbee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4fa0ac` | **MULTIEQUAL** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4), (ram, 0x8cbee4, 4), (ram, 0x8cbee4, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4fa0ac` | **MULTIEQUAL** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4), (ram, 0x8cbee8, 4), (ram, 0x8cbee8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x4fa0af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 191 | `0x4fa0af` | **COPY** | `(ram, 0x8cbee0, 4)` | `(ram, 0x8cbee0, 4)` | Direct copy/assignment of a value |
| 192 | `0x4fa0af` | **COPY** | `(ram, 0x8cbee4, 4)` | `(ram, 0x8cbee4, 4)` | Direct copy/assignment of a value |
| 193 | `0x4fa0af` | **COPY** | `(ram, 0x8cbee8, 4)` | `(ram, 0x8cbee8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |