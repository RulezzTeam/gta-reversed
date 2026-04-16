# P-code Listing: `FUN_00436555`

> **Function:** `FUN_00436555` | **Entry:** `0x436555` | **Total ops:** 565

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00434790` | `0x434790` | — | [method.md](../FUN_00434790_0x434790/method.md) | No |
| `FUN_00432b10` | `0x432b10` | — | [method.md](../FUN_00432b10_0x432b10/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0043c900` | `0x43c900` | — | [method.md](../FUN_0043c900_0x43c900/method.md) | No |
| `FUN_0042ec90` | `0x42ec90` | — | [method.md](../FUN_0042ec90_0x42ec90/method.md) | No |
| `FUN_0041b980` | `0x41b980` | — | [method.md](../FUN_0041b980_0x41b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| ushort | ushort | — |
| char | char | — |
| float10 | float10 | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x436558` | **INT_AND** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x43655a` | **CBRANCH** | `` | `(ram, 0x436a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x436560` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 4 | `0x436560` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x436560` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x436567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x436568` | **CBRANCH** | `` | `(ram, 0x436a19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x43656e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x436571` | **CBRANCH** | `` | `(ram, 0x4369d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x436577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x43657a` | **CBRANCH** | `` | `(ram, 0x436a19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x436581` | **CALL** | `` | `(ram, 0x434790, 8)` | Direct function call |
| 13 | `0x436581` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x436581` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x436581` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x436581` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x436581` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x436581` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x436581` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x436581` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x436581` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x436581` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x436581` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x436581` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x436581` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x436581` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x436581` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x436586` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x18, 4), (const, 0x3a0, 4)` | Integer addition |
| 29 | `0x436586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x436586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x43658c` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x18, 4), (const, 0x39c, 4)` | Integer addition |
| 32 | `0x43658c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x43658c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x436592` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 35 | `0x43659a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000035d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x43659a` | **CAST** | `(unique, 0x1000035d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4365a0` | **INT_SLESS** | `(register, 0x206, 1)` | `(unique, 0x10000361, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x4365a0` | **CAST** | `(unique, 0x10000361, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4365a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 40 | `0x4365a2` | **CBRANCH** | `` | `(ram, 0x4365b9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4365a4` | **INT_SLESS** | `(unique, 0x18e00, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 42 | `0x4365a4` | **BOOL_AND** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| 43 | `0x4365a4` | **CBRANCH** | `` | `(ram, 0x4365aa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4365a6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 45 | `0x4365a8` | **CBRANCH** | `` | `(ram, 0x4365b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4365ab` | **CALL** | `` | `(ram, 0x432b10, 8)` | Direct function call |
| 47 | `0x4365ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4365ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4365ab` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4365ab` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4365ab` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4365ab` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4365ab` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4365ab` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4365ab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4365ab` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4365ab` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4365ab` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4365ab` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4365ab` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4365ab` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4365b9` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 63 | `0x4365b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4365b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4365b9` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4365b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4365bc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 80 | `0x4365be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x4365c0` | **CBRANCH** | `` | `(ram, 0x436a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4365c6` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x18, 4), (const, 0x39c, 4)` | Integer addition |
| 83 | `0x4365c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x4365c6` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 85 | `0x4365c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4365cc` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x4365d2` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 88 | `0x4365d6` | **CBRANCH** | `` | `(ram, 0x4365de, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4365d8` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000006f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x4365de` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x18, 4), (const, 0x3a0, 4)` | Integer addition |
| 91 | `0x4365de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x4365de` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4365de` | **FLOAT_DIV** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000006b, 4)` | Floating-point division |
| 94 | `0x4365de` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 95 | `0x4365de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4365e4` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x18, 4), (const, 0x3a4, 4)` | Integer addition |
| 97 | `0x4365e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4365e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4365eb` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(register, 0x18, 4), (const, 0x3b5, 4)` | Integer addition |
| 100 | `0x4365eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x4365eb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x4365eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4365f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x4365fb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x436600` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000073, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x436600` | **INT_RIGHT** | `(unique, 0x10000073, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x436603` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x436603` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000030f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x436603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000379, 4)` | Load value from memory address |
| 110 | `0x436603` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x436603` | **CAST** | `(unique, 0x10000379, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x43660a` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x18, 4), (const, 0x3b6, 4)` | Integer addition |
| 113 | `0x43660a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x43660a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x43660a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x436611` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x436618` | **INT2FLOAT** | `(unique, 0x100000a5, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 118 | `0x43661c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x43661c` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 120 | `0x43661c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 121 | `0x43661c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 122 | `0x43661c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x436625` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 124 | `0x436628` | **INT2FLOAT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 125 | `0x43662e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x436633` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x100000a9, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x436639` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x43663c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000b5, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x43663c` | **INT_RIGHT** | `(unique, 0x100000b5, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 130 | `0x43663f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x43663f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000313, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x43663f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000385, 4)` | Load value from memory address |
| 133 | `0x43663f` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x43663f` | **CAST** | `(unique, 0x10000385, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x436646` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 136 | `0x436646` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 137 | `0x436646` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 138 | `0x436646` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 139 | `0x436646` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x43664b` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(register, 0x18, 4), (const, 0x3a6, 4)` | Integer addition |
| 141 | `0x43664b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x43664b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x436656` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x43665c` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x436662` | **INT2FLOAT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 146 | `0x43666c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x436671` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000a1, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x436677` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 149 | `0x43667a` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000bf, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x43667a` | **INT_RIGHT** | `(unique, 0x100000bf, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 151 | `0x43667d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x43667d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000317, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 153 | `0x43667d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| 154 | `0x43667d` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x43667d` | **CAST** | `(unique, 0x10000391, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x436684` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x436686` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x436686` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 159 | `0x436686` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 160 | `0x436686` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 161 | `0x436686` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x436691` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 163 | `0x436699` | **INT2FLOAT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 164 | `0x43669d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 165 | `0x4366a2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x4366a7` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000ed, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x4366ad` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x4366b0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000f9, 2)` | Zero-extend integer to a larger bit-width |
| 169 | `0x4366b0` | **INT_RIGHT** | `(unique, 0x100000f9, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x4366b3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x4366b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x4366b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000399, 4)` | Load value from memory address |
| 173 | `0x4366b3` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x4366b3` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4366ba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 176 | `0x4366ba` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 177 | `0x4366ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 178 | `0x4366ba` | **INT_SEXT** | `(unique, 0x100003a1, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 179 | `0x4366ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| 180 | `0x4366ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4366c3` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x4366d4` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100003a5, 4)` | P-code operation |
| 183 | `0x4366d4` | **CAST** | `(unique, 0x100003a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4366d8` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000e5, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x4366e8` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x4366f2` | **CALL** | `(unique, 0x100003a9, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 187 | `0x4366f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4366f2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4366f2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4366f2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4366f2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4366f2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4366f2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4366f2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4366f2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4366f2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4366f2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4366f2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4366f2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4366f2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4366f2` | **INDIRECT** | `(stack, 0x74, 4)` | `(register, 0x0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4366f2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4366f7` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x18, 4), (const, 0x3b7, 4)` | Integer addition |
| 204 | `0x4366f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x4366f7` | **INT_SEXT** | `(unique, 0x100003b7, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 206 | `0x4366f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| 207 | `0x4366f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x43670b` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(unique, 0x100003bb, 4)` | P-code operation |
| 209 | `0x43670b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| 210 | `0x43670b` | **CAST** | `(unique, 0x100003bb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x43670f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 212 | `0x43670f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x436715` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 214 | `0x43672c` | **CALL** | `(unique, 0x100003bf, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 215 | `0x43672c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x43672c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x43672c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43672c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43672c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43672c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43672c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43672c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43672c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43672c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43672c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43672c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43672c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43672c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x43672c` | **INDIRECT** | `(stack, 0x74, 4)` | `(register, 0x0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x43672c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x436731` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(register, 0x18, 4), (const, 0x3b8, 4)` | Integer addition |
| 232 | `0x436731` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x436731` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 234 | `0x436731` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x43673c` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 236 | `0x43673c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x43673c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 238 | `0x43673c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x436743` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 240 | `0x436743` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 241 | `0x436747` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 242 | `0x436747` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x43674d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 244 | `0x436751` | **CBRANCH** | `` | `(ram, 0x43676f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x436757` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x436765` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0xa900, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x43676f` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 248 | `0x43676f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x43676f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 250 | `0x43676f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x43676f` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(unique, 0xa900, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x43676f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x436773` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x18, 4), (const, 0x3a4, 4)` | Integer addition |
| 254 | `0x436773` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x436773` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 256 | `0x436773` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x43677a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 258 | `0x43677d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 259 | `0x43677f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 260 | `0x436782` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003d9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 261 | `0x436782` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x436785` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 263 | `0x43678c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0x43678f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 265 | `0x436792` | **INT2FLOAT** | `(unique, 0x1000014f, 4)` | `(unique, 0x100003dd, 4)` | P-code operation |
| 266 | `0x436792` | **CAST** | `(unique, 0x100003dd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x43679a` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x18, 4), (const, 0x3a6, 4)` | Integer addition |
| 268 | `0x43679a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x43679a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 270 | `0x43679a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4367a1` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000014f, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x4367a7` | **INT2FLOAT** | `(unique, 0x10000183, 4)` | `(unique, 0x100003e5, 4)` | P-code operation |
| 273 | `0x4367a7` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4367ab` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 275 | `0x4367ae` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 276 | `0x4367b1` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 277 | `0x4367b4` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000183, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x4367ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 279 | `0x4367c0` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100003e9, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 280 | `0x4367c0` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4367c3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 282 | `0x4367c6` | **INT2FLOAT** | `(unique, 0x10000193, 4)` | `(unique, 0x100003ed, 4)` | P-code operation |
| 283 | `0x4367c6` | **CAST** | `(unique, 0x100003ed, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4367ca` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 285 | `0x4367d5` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000193, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x4367db` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x4367e3` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x4367ef` | **INT2FLOAT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100003f1, 4)` | P-code operation |
| 289 | `0x4367ef` | **CAST** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4367f3` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000019f, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x4367ff` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000085, 4)` | Floating-point addition |
| | | | | | |
| 292 | `0x436807` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000015b, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x436813` | **FLOAT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000018f, 4), (unique, 0x100000c9, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x43681f` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x1000019b, 4), (unique, 0x100000d9, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x436827` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 296 | `0x436827` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x436827` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100001a7, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x436827` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100001b3, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x436827` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x436827` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000147, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x436827` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000017b, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x436827` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x436827` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x436827` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x436827` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x436827` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x436827` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x436827` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x436827` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x436827` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x436830` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 312 | `0x436830` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x436830` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x436830` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x436830` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x436830` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x436830` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x436830` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x436830` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x436830` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x436830` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x436830` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x436830` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x436830` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x436830` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x436830` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x436835` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0x3a6, 4)` | Integer addition |
| 328 | `0x436835` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x436835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x43683c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 331 | `0x436841` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 332 | `0x436846` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 333 | `0x436849` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001cb, 2)` | Zero-extend integer to a larger bit-width |
| 334 | `0x436849` | **INT_RIGHT** | `(unique, 0x100001cb, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 335 | `0x43684c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 336 | `0x43684c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 337 | `0x43684c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f9, 4)` | Load value from memory address |
| 338 | `0x43684c` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x43684c` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x436853` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 341 | `0x436853` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 342 | `0x436853` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 343 | `0x436853` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 344 | `0x436853` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x43685c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 346 | `0x43685f` | **INT2FLOAT** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 347 | `0x436865` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100001cd, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x436865` | **INT_RIGHT** | `(unique, 0x100001cd, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 349 | `0x436868` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001ff, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x43686e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 351 | `0x43686e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000323, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 352 | `0x43686e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000401, 4)` | Load value from memory address |
| 353 | `0x43686e` | **PTRSUB** | `(unique, 0x10000323, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x43686e` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x436879` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 356 | `0x43687e` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(stack, 0x74, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x436882` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 358 | `0x436885` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 359 | `0x436885` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 360 | `0x436885` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 361 | `0x436885` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x436889` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x18, 4), (const, 0x3a4, 4)` | Integer addition |
| 363 | `0x436889` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x436889` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x436894` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001f3, 4)` | Floating-point subtraction |
| | | | | | |
| 366 | `0x436896` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x43689e` | **INT2FLOAT** | `(unique, 0x1000022b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 368 | `0x4368a2` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000022b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x4368ac` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(stack, 0x74, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x4368b0` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000020f, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x4368ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 372 | `0x4368bf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 373 | `0x4368c4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x4368c7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000237, 2)` | Zero-extend integer to a larger bit-width |
| 375 | `0x4368c7` | **INT_RIGHT** | `(unique, 0x10000237, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 376 | `0x4368ca` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 377 | `0x4368ca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000327, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 378 | `0x4368ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040d, 4)` | Load value from memory address |
| 379 | `0x4368ca` | **PTRSUB** | `(unique, 0x10000327, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x4368ca` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x4368d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 382 | `0x4368d1` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 383 | `0x4368d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 384 | `0x4368d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x4368d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x4368da` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 387 | `0x4368dd` | **INT2FLOAT** | `(unique, 0x10000269, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 388 | `0x4368e3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 389 | `0x4368e8` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000269, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x4368ee` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 391 | `0x4368f5` | **FLOAT_MULT** | `(unique, 0x1000025d, 4)` | `(stack, 0xc, 4), (unique, 0x10000085, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x4368f9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000275, 2)` | Zero-extend integer to a larger bit-width |
| 393 | `0x4368f9` | **INT_RIGHT** | `(unique, 0x10000275, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 394 | `0x4368fc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 395 | `0x4368fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000032b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 396 | `0x4368fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000415, 4)` | Load value from memory address |
| 397 | `0x4368fc` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x4368fc` | **CAST** | `(unique, 0x10000415, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x436903` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 400 | `0x436903` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 401 | `0x436903` | **INT_SEXT** | `(unique, 0x1000041d, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 402 | `0x436903` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| 403 | `0x436903` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x43690b` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x18, 4), (const, 0x3a0, 4)` | Integer addition |
| 405 | `0x43690b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 406 | `0x43690b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x436915` | **FLOAT_SUB** | `(unique, 0x10000245, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000025d, 4)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x436918` | **INT2FLOAT** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000425, 4)` | P-code operation |
| 409 | `0x436918` | **CAST** | `(unique, 0x10000425, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x436920` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x436925` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x1000029f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x436931` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(stack, 0xc, 4), (unique, 0x10000095, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x436935` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x43693a` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000283, 4)` | Floating-point addition |
| | | | | | |
| 415 | `0x43693c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x436941` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x43694a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x436953` | **COPY** | `(stack, 0x60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x43695b` | **CALL** | `` | `(ram, 0x43c900, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 420 | `0x43695b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43695b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x43695b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43695b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x43695b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x43695b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x43695b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x43695b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x10000217, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x43695b` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100001db, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x43695b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43695b` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x1000028b, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x43695b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(unique, 0x10000245, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x43695b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x43695b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x43695b` | **INDIRECT** | `(stack, 0x74, 4)` | `(register, 0x0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x436969` | **COPY** | `(stack, 0x6c, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x436974` | **CALL** | `` | `(ram, 0x42ec90, 8)` | Direct function call |
| 437 | `0x436974` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x436974` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x436974` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x436974` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x436974` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x436974` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x436974` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x436974` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x436974` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x436974` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x436974` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x436974` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x436974` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x436974` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x436974` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x43697d` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(stack, 0x28, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x436983` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x18, 4), (const, 0x3a4, 4)` | Integer addition |
| 454 | `0x436983` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x436983` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x43698d` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x18, 4), (const, 0x3a6, 4)` | Integer addition |
| 457 | `0x43698d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x43698d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 459 | `0x43698d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x43699c` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(stack, 0x2c, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x4369aa` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(stack, 0x30, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x4369b4` | **CBRANCH** | `` | `(ram, 0x436a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x4369c6` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 464 | `0x4369c6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x4369c9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100002...` | Store value to memory address |
| 466 | `0x4369c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x4369cb` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 468 | `0x4369cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 469 | `0x4369cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4369cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x4369cf` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 472 | `0x4369cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 473 | `0x4369cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4369cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x4369d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 476 | `0x4369d6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x4369d7` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4369e3` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 479 | `0x4369e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x4369e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x4369e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x4369e8` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x4369f4` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 484 | `0x4369f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 485 | `0x4369f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4369f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x4369f7` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x436a0b` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 489 | `0x436a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 490 | `0x436a0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x436a0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x436a0e` | **CALL** | `` | `(ram, 0x41b980, 8)` | Direct function call |
| 493 | `0x436a0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x436a0e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x436a0e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x436a0e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x436a0e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x436a0e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x436a0e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x436a0e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x436a0e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x436a0e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x436a0e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x436a0e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x436a0e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x436a0e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x436a0e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x436a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 509 | `0x436a18` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x436a19` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x436a25` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 512 | `0x436a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x436a28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 514 | `0x436a28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x436a2a` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x436a36` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 517 | `0x436a36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 518 | `0x436a36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x436a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x436a39` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x436a45` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 522 | `0x436a45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 523 | `0x436a45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x436a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x436a50` | **CALL** | `` | `(ram, 0x41b980, 8)` | Direct function call |
| 526 | `0x436a50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x436a50` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x436a50` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x436a50` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x436a50` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x436a50` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x436a50` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x436a50` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x436a50` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x436a50` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x436a50` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x436a50` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x436a50` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x436a50` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x436a50` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x436a5a` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x18, 4), (const, 0x3bc, 4)` | Integer addition |
| 542 | `0x436a5a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x436a5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x436a60` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 545 | `0x436a60` | **CBRANCH** | `` | `(ram, 0x436a81, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x436a62` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x18, 4), (const, 0x3bb, 4)` | Integer addition |
| 547 | `0x436a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 548 | `0x436a62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x436a62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x436a6f` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x18, 4), (const, 0x3ac, 4)` | Integer addition |
| 551 | `0x436a6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 552 | `0x436a6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x436a6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x436a7b` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x18, 4), (const, 0x3b0, 4)` | Integer addition |
| 555 | `0x436a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 556 | `0x436a7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x436a7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x436a81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 559 | `0x436a86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 560 | `0x436a86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 561 | `0x436a86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 562 | `0x436a86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 563 | `0x436a86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 564 | `0x436a86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_AND** | Boolean AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |