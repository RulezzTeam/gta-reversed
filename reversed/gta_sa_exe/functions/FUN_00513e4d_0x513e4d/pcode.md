# P-code Listing: `FUN_00513e4d`

> **Function:** `FUN_00513e4d` | **Entry:** `0x513e4d` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0073e240` | `0x73e240` | — | [method.md](../FUN_0073e240_0x73e240/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513e4d` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x1c, 4), (const, 0x58c, 4)` | Integer addition |
| 1 | `0x513e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x513e4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x513e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x513e57` | **CBRANCH** | `` | `(ram, 0x513e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x513e59` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 6 | `0x513e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x513e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 8 | `0x513e59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x513e5f` | **CBRANCH** | `` | `(ram, 0x513e67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x513e61` | **COPY** | `(unique, 0x10000197, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x513e67` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4), (const, 0x718, 4)` | Integer addition |
| 12 | `0x513e67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x513e67` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x513e67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x513e67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x513e6e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x513e71` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 18 | `0x513e71` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x7a00, 4), (register, 0x1c, 4)` | Integer addition |
| 19 | `0x513e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 20 | `0x513e71` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x513e7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 22 | `0x513e7a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x513e7a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x513e7a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x513e7a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x513e7a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x513e7a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x513e7a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x513e7a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x513e7a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x513e7a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x513e7a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x513e81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 34 | `0x513e81` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x513e81` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x513e81` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x513e81` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x513e81` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x513e81` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x513e81` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x513e81` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x513e81` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x513e81` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x513e81` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x513e86` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x513e86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x513e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x513e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x513e8e` | **CBRANCH** | `` | `(ram, 0x513e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x513e90` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 51 | `0x513e90` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x513e93` | **BRANCH** | `` | `(ram, 0x513e98, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x513e95` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x513e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x513e98` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x513e98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x513e98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x513e98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x513e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x513e9f` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x513eaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x513eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x513ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x513ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x513eb3` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 66 | `0x513eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x513eb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x513ec0` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 69 | `0x513ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x513ec0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x513ec8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x73e240, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 72 | `0x513ec8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x513ec8` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x513ec8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x513ec8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x513ec8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x513ec8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x513ec8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x513ec8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x513ec8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x513ec8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x513ec8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x513ed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x513ed4` | **CBRANCH** | `` | `(ram, 0x513f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x513ed6` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x513ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x513ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x513ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x513edb` | **CBRANCH** | `` | `(ram, 0x513ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x513edd` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x513edd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x513ee0` | **BRANCH** | `` | `(ram, 0x513ee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x513ee2` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x513ee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x513ee5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 96 | `0x513ee5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x513ee7` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 98 | `0x513ee7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x513ee7` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x513ee7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x513ef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x513ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x513ef4` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 104 | `0x513ef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x513ef4` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 106 | `0x513ef4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x513efe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x513efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x513f01` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 110 | `0x513f01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x513f01` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 112 | `0x513f01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x513f0b` | **BRANCH** | `` | `(ram, 0x513fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x513f10` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 115 | `0x513f10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x513f17` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 117 | `0x513f17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x513f1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x513f23` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 120 | `0x513f23` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x513f23` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x513f23` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x513f23` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x513f23` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x513f23` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x513f23` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x513f23` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x513f23` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x513f23` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x513f23` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x513f28` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 132 | `0x513f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x513f28` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 134 | `0x513f28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x513f2e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 136 | `0x513f2e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x513f37` | **CALLOTHER** | `(unique, 0x100001cf, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x513f37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x513f3b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| | | | | | |
| 140 | `0x513f41` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 141 | `0x513f43` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 142 | `0x513f43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x513f43` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 144 | `0x513f43` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 145 | `0x513f43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x513f4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x513f4b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 148 | `0x513f4b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x513f4d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 150 | `0x513f53` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 151 | `0x513f53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x513f53` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 153 | `0x513f53` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 154 | `0x513f53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x513f56` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 156 | `0x513f5a` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 157 | `0x513f5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x513f5a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 159 | `0x513f5a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 160 | `0x513f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x513f5d` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 162 | `0x513f5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x513f5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x513f67` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x513f6d` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x513f77` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x513f7f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 168 | `0x513f85` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000095, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x513f8f` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x1000009d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x513f97` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x513fa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x513fa1` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000d5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x513fa9` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 174 | `0x513fa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x513fa9` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 176 | `0x513fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x513fb2` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 178 | `0x513fb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x513fb2` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 180 | `0x513fb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x513fbd` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x100000f1, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x513fc7` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(unique, 0x10000121, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x513fcf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000161, 4)` | P-code operation |
| | | | | | |
| 184 | `0x513fd3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x513fd5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 186 | `0x513fdb` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x513fdb` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000016d, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x513fdb` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x513fe5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x3c, 4), (stack, 0x14, 4)` | Store value to memory address |
| 198 | `0x513fe5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x513fe5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x513feb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 201 | `0x513feb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x513feb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x513feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x3c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x513ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 205 | `0x513ff2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x513ff2` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x513ff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x3c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x513ff5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 209 | `0x513ff5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x513ff5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x513ff5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x513ff5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x513ff5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x513ff5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x513ff5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x513ff5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x513ff5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x513ff5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x513ff5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x513ffc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x514003` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 222 | `0x514003` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 223 | `0x514003` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |