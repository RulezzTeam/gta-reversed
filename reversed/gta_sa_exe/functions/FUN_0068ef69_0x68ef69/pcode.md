_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0068ef69`

> **Function:** `FUN_0068ef69` | **Entry:** `0x68ef69` | **Total ops:** 795

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005e06e0` | `0x5e06e0` | — | [method.md](../FUN_005e06e0_0x5e06e0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0063cc30` | `0x63cc30` | — | [method.md](../FUN_0063cc30_0x63cc30/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_00401331` | `0x401331` | — | [method.md](../FUN_00401331_0x401331/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| undefined * * | undefined | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68ef69` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 1 | `0x68ef69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x68ef69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x68ef71` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x68ef77` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x68ef80` | **CBRANCH** | `` | `(ram, 0x68ef8b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x68ef82` | **COPY** | `(stack, 0x42, 2)` | `(const, 0x2c0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x68ef89` | **BRANCH** | `` | `(ram, 0x68efad, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x68ef8b` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 9 | `0x68ef8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x68ef8b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x68ef8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x68ef92` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x68ef95` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 14 | `0x68ef95` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 15 | `0x68ef9c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x68ef9e` | **INT_2COMP** | `(unique, 0x100000f4, 2)` | `(unique, 0x100000fa, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x68efa0` | **INT_AND** | `(unique, 0x100000ea, 2)` | `(unique, 0x100000f4, 2), (const, 0x77, 2)` | Bitwise AND |
| | | | | | |
| 18 | `0x68efa3` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100000ea, 2), (const, 0x38f, 2)` | Integer addition |
| | | | | | |
| 19 | `0x68efa8` | **INT_ZEXT** | `(unique, 0x100000fa, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x68efad` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x68efb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x68efbc` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 23 | `0x68efbc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x68efbc` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x68efbc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x68efbc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x68efc4` | **CALL** | `` | `(ram, 0x5e06e0, 8)` | Direct function call |
| 28 | `0x68efc4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x68efc4` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x68efc4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x68efc4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x68efc9` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x68efc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x68efc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x68efcc` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 36 | `0x68efcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x68efcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x68efd2` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 39 | `0x68efd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x68efd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x68efd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x68efda` | **CBRANCH** | `` | `(ram, 0x68f00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x68efdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x68efde` | **CBRANCH** | `` | `(ram, 0x68f00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x68efe0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 46 | `0x68efe0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x68efe0` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x68efe0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x68efe0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x68efe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x68efe7` | **CBRANCH** | `` | `(ram, 0x68f00c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x68efff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x68f007` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 54 | `0x68f007` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x68f007` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x68f007` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x68f007` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x68f00c` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x68f00c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x68f00c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x68f00c` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x68f00c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x68f00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x68f00f` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 65 | `0x68f00f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x68f00f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x68f015` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 68 | `0x68f015` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x68f015` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x68f01b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x68f01d` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x68f021` | **CBRANCH** | `` | `(ram, 0x68f08b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x68f023` | **COPY** | `(register, 0xc, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x68f028` | **BRANCH** | `` | `(ram, 0x68f030, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x68f030` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x68f030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x68f030` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x68f030` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x68f030` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x68f030` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x68f030` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x68f030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x68f033` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 84 | `0x68f033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x68f033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x68f039` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 87 | `0x68f039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x68f039` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x68f03c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x68f03e` | **CBRANCH** | `` | `(ram, 0x68f06b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x68f040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x68f042` | **CBRANCH** | `` | `(ram, 0x68f06b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x68f046` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 94 | `0x68f046` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x68f046` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x68f046` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x68f046` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x68f04b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x68f04d` | **CBRANCH** | `` | `(ram, 0x68f06b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x68f057` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x68f05f` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 102 | `0x68f05f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x68f05f` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x68f05f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x68f05f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x68f066` | **CALL** | `` | `(ram, 0x5e06e0, 8)` | Direct function call |
| 107 | `0x68f066` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x68f066` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x68f066` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x68f066` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x68f06b` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 112 | `0x68f06b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x68f06b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x68f06b` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x68f06b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x68f06b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x68f06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x68f06e` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 119 | `0x68f06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x68f06e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x68f078` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 122 | `0x68f078` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x68f078` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x68f078` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x68f07f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 126 | `0x68f080` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 127 | `0x68f089` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100003ce, 4), (unique, 0x100003d2, 4)` | Signed integer less-than (<) |
| 128 | `0x68f089` | **CBRANCH** | `` | `(ram, 0x68f030, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 129 | `0x68f089` | **CAST** | `(unique, 0x100003ce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 130 | `0x68f089` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x68f08b` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x68f08b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x68f08f` | **COPY** | `(stack, 0x54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x68f097` | **PTRSUB** | `(stack, 0x34, 4)` | `(const, 0x0, 4), (const, 0x858e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x68f09f` | **CALL** | `` | `(ram, 0x4af890, 8)` | Direct function call |
| 136 | `0x68f09f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x68f09f` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x68f09f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x68f09f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x68f2a1` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 141 | `0x68f2a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x68f2a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x68f2a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x68f2a9` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x68f2af` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 146 | `0x68f2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x68f2af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 148 | `0x68f2af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x68f2b6` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x68f2bc` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x68f2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x68f2bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x68f2bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x68f2c1` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 155 | `0x68f2c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x68f2c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x68f2c1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x68f2c1` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x68f2c1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x68f2c1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x68f2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x68f2c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x68f2cd` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x68f2cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x68f2d5` | **CBRANCH** | `` | `(ram, 0x68f2db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x68f2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x68f2d9` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x68f2db` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 169 | `0x68f2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x68f2db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x68f2e1` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x68f2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x68f2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x68f2e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x68f2e6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 176 | `0x68f2e9` | **CBRANCH** | `` | `(ram, 0x68f2ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x68f2eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 178 | `0x68f2ee` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 179 | `0x68f2ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x68f2ee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x68f2ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x68f2f1` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x68f2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x68f2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x68f2f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x68f2f6` | **CBRANCH** | `` | `(ram, 0x68f2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x68f2f8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 188 | `0x68f2fb` | **BRANCH** | `` | `(ram, 0x68f300, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x68f2fd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 190 | `0x68f300` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x68f302` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x68f307` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 193 | `0x68f307` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x68f307` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x68f307` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x68f307` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x68f327` | **CALL** | `(unique, 0x100003f6, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 198 | `0x68f327` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x68f327` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x68f327` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x68f327` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x68f327` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x68f32c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| 204 | `0x68f32c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 205 | `0x68f337` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x68f339` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x68f341` | **BRANCH** | `` | `(ram, 0x68f35e, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x68f343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 209 | `0x68f343` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x68f343` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x68f343` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x68f343` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x68f349` | **CBRANCH** | `` | `(ram, 0x68f35e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x68f34b` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x68f34b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x68f34b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x68f34e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x68f350` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 219 | `0x68f350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x68f350` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 221 | `0x68f350` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x68f350` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x68f350` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x68f350` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x68f350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x68f353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x68f358` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x68f35e` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 229 | `0x68f35e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x68f35e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x68f361` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 236 | `0x68f361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x68f361` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x68f367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000182, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x68f367` | **INT_AND** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 240 | `0x68f36a` | **CBRANCH** | `` | `(ram, 0x68f40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x68f370` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 242 | `0x68f370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x68f370` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x68f376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x68f378` | **CBRANCH** | `` | `(ram, 0x68f40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x68f37e` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 247 | `0x68f37e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x68f37e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x68f384` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 250 | `0x68f384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x68f384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x68f387` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 253 | `0x68f38a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 254 | `0x68f38d` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 255 | `0x68f38d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 256 | `0x68f38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x68f390` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 258 | `0x68f390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x68f390` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x68f396` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 261 | `0x68f396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x35, 1)` | Store value to memory address |
| 262 | `0x68f396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x68f39d` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 264 | `0x68f39d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x68f39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x68f3a0` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 267 | `0x68f3a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x68f3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x68f3a6` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 270 | `0x68f3a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x68f3a6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x68f3a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x68f3bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 274 | `0x68f3bb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x68f3bb` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x68f3bb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x68f3bb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x68f3c0` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 279 | `0x68f3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x68f3c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x68f3c6` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 282 | `0x68f3c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 283 | `0x68f3c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x68f3cc` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 285 | `0x68f3cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x68f3cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x68f3d2` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 288 | `0x68f3d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x68f3d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x68f3d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x68f3dd` | **INT2FLOAT** | `(unique, 0x1000018a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 292 | `0x68f3e1` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(unique, 0x17200, 4), (const, 0x3c8, 4)` | Integer addition |
| 293 | `0x68f3e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 294 | `0x68f3e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x68f3e7` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 296 | `0x68f3e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x68f3e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x68f3ed` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 299 | `0x68f3ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 300 | `0x68f3ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x68f3f4` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 302 | `0x68f3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x68f3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x68f3f7` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 305 | `0x68f3f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x68f3f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x68f3fd` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 308 | `0x68f3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x68f3fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x68f403` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 311 | `0x68f403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 312 | `0x68f403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x68f409` | **BRANCH** | `` | `(ram, 0x68f53c, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x68f40e` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 315 | `0x68f40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x68f40e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x68f414` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 318 | `0x68f414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x68f414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x68f417` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 321 | `0x68f41a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 322 | `0x68f41d` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 323 | `0x68f41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 324 | `0x68f41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x68f420` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 326 | `0x68f420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x68f420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x68f426` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 329 | `0x68f426` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 1)` | Store value to memory address |
| 330 | `0x68f426` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x68f42d` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 332 | `0x68f42d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x68f42d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x68f433` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 335 | `0x68f433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 336 | `0x68f433` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x68f43a` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 338 | `0x68f43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x68f43a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x68f440` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 341 | `0x68f440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x68f440` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x68f440` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x68f44b` | **INT2FLOAT** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 345 | `0x68f44f` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x17200, 4), (const, 0x3c8, 4)` | Integer addition |
| 346 | `0x68f44f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 347 | `0x68f44f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x68f455` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 349 | `0x68f455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x68f455` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x68f45b` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 352 | `0x68f45b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 353 | `0x68f45b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x68f462` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 355 | `0x68f462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x68f462` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x68f468` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 358 | `0x68f468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x68f468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x68f46b` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 361 | `0x68f46b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 362 | `0x68f46b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x68f471` | **BRANCH** | `` | `(ram, 0x68f53c, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x68f53c` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 365 | `0x68f53c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (register, 0x8, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x68f53c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x68f53f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x68f541` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x68f547` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 375 | `0x68f547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x68f547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x68f54d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000192, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x68f54d` | **INT_AND** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x68f550` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x68f556` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 381 | `0x68f556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x68f556` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x68f55c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x68f55e` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x68f564` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 386 | `0x68f564` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x68f564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x68f56a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x68f56c` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x68f572` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 391 | `0x68f572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x68f572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x68f575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x68f577` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 395 | `0x68f57a` | **CBRANCH** | `` | `(ram, 0x68f57f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x68f57c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 397 | `0x68f57f` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 398 | `0x68f57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x68f57f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x68f57f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x68f585` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 402 | `0x68f585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x68f585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x68f588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x68f58a` | **CBRANCH** | `` | `(ram, 0x68f591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x68f58c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 407 | `0x68f58f` | **BRANCH** | `` | `(ram, 0x68f594, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x68f591` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 409 | `0x68f594` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x68f596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x68f59b` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 412 | `0x68f59b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x68f59b` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x68f59b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x68f59b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x68f5bb` | **CALL** | `(unique, 0x100004b8, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 417 | `0x68f5bb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x68f5bb` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x68f5bb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x68f5bb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x68f5bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x68f5c0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| 423 | `0x68f5c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 424 | `0x68f5cb` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x68f5d1` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 426 | `0x68f5d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x68f5d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x68f5d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x68f5d9` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x68f5e1` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x68f5e7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x68f5f0` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 433 | `0x68f5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x68f5f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x68f5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x68f5f3` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 441 | `0x68f5f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x68f5f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x68f5f9` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 444 | `0x68f5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 445 | `0x68f5f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x68f5fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x68f5fe` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x68f600` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 449 | `0x68f600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 450 | `0x68f600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x68f606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 452 | `0x68f606` | **INT_AND** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 453 | `0x68f609` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x68f616` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x3fe, 4)` | Direct function call |
| 455 | `0x68f616` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x68f616` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x68f616` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x68f616` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x68f61b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x68f61d` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x68f621` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 462 | `0x68f621` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x68f621` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x68f621` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x68f621` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x68f62d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x68f62f` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x68f637` | **CBRANCH** | `` | `(ram, 0x68f650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x68f649` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (register, 0x14, 4), (const, 0x0, 4),...` | Direct function call |
| 470 | `0x68f649` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x68f649` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x68f649` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x68f649` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x68f64e` | **BRANCH** | `` | `(ram, 0x68f652, 1)` | Unconditional jump to target address |
| | | | | | |
| 475 | `0x68f650` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x68f652` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x68f652` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x68f652` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x68f652` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x68f660` | **COPY** | `(stack, 0x54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x68f668` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 482 | `0x68f668` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x68f668` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x68f668` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x68f668` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x68f66d` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 487 | `0x68f66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x68f66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x68f670` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 494 | `0x68f670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x68f670` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x68f67a` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 497 | `0x68f67a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x68f67a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x68f67a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x68f681` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x5c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 501 | `0x68f682` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 502 | `0x68f68b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4)` | Signed integer less-than (<) |
| 503 | `0x68f68b` | **CBRANCH** | `` | `(ram, 0x68f5f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 504 | `0x68f68b` | **CAST** | `(unique, 0x100004e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 505 | `0x68f68b` | **CAST** | `(unique, 0x100004e6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x68f691` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x68f691` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x68f691` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x68f691` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x68f695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x68f69b` | **CBRANCH** | `` | `(ram, 0x68f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x68f6a1` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 513 | `0x68f6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x68f6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x68f6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x68f6ab` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 517 | `0x68f6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x68f6ab` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 519 | `0x68f6ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x68f6ab` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x68f6ab` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x68f6ab` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x68f6ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x68f6ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 525 | `0x68f6b0` | **CBRANCH** | `` | `(ram, 0x68f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x68f6b6` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 527 | `0x68f6b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 528 | `0x68f6b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x68f6bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 530 | `0x68f6bd` | **CBRANCH** | `` | `(ram, 0x68f6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x68f6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 532 | `0x68f6c1` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 533 | `0x68f6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x68f6c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 535 | `0x68f6c1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x68f6c1` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x68f6c1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x68f6c1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x68f6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x68f6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 541 | `0x68f6c6` | **CBRANCH** | `` | `(ram, 0x68f6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x68f6d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2d4, 4)` | Integer inequality comparison (!=) |
| 543 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x68f6d6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (const, 0x2d5, 4)` | Signed integer less-than (<) |
| 548 | `0x68f6d6` | **CBRANCH** | `` | `(ram, 0x68f905, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x68f6dc` | **CBRANCH** | `` | `(ram, 0x68f7db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x68f6f8` | **BRANCHIND** | `` | `(stack, 0x10, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 551 | `0x68f701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 552 | `0x68f701` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x68f701` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x68f701` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x68f701` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x68f70d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x68f70f` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x68f717` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x68f71d` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 560 | `0x68f71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 561 | `0x68f71d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x68f726` | **CALL** | `` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 563 | `0x68f726` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x68f726` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x68f726` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x68f726` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x68f72d` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 568 | `0x68f734` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 569 | `0x68f734` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x68f734` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x68f734` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x68f734` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x68f740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 574 | `0x68f742` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x68f74a` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x68f750` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 577 | `0x68f750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 578 | `0x68f750` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x68f75d` | **CALL** | `` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 580 | `0x68f75d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x68f75d` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x68f75d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x68f75d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x68f764` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x68f76b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 586 | `0x68f76b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x68f76b` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x68f76b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x68f76b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x68f777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 591 | `0x68f779` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x68f781` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x68f787` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 594 | `0x68f787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x68f787` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x68f794` | **CALL** | `` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 597 | `0x68f794` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x68f794` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x68f794` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x68f794` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x68f79b` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 602 | `0x68f7a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 603 | `0x68f7a2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x68f7a2` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x68f7a2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x68f7a2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x68f7ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x68f7b0` | **COPY** | `(stack, 0x54, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x68f7b8` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x68f7be` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 611 | `0x68f7be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 612 | `0x68f7be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x68f7cf` | **CALL** | `` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 614 | `0x68f7cf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x68f7cf` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x68f7cf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x68f7cf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x68f7d6` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x68f7db` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 620 | `0x68f7db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 621 | `0x68f7db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x68f7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x68f7e3` | **CBRANCH** | `` | `(ram, 0x68f9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x68f7e9` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 625 | `0x68f7e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x68f7e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x68f7ec` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 628 | `0x68f7ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x68f7ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x68f7f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000272, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 631 | `0x68f7f2` | **INT_AND** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 632 | `0x68f7f5` | **CBRANCH** | `` | `(ram, 0x68f8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x68f7fb` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 634 | `0x68f7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x68f7fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x68f801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 637 | `0x68f803` | **CBRANCH** | `` | `(ram, 0x68f8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x68f809` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 639 | `0x68f809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 640 | `0x68f809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 641 | `0x68f809` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x68f812` | **CBRANCH** | `` | `(ram, 0x68f86c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x68f814` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 644 | `0x68f814` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x68f814` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x68f814` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x68f814` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x68f820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 649 | `0x68f822` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x68f82a` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x68f830` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 652 | `0x68f830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x68f830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x68f833` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 655 | `0x68f833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 656 | `0x68f833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x68f839` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 658 | `0x68f839` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 659 | `0x68f839` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x68f839` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x68f845` | **INT2FLOAT** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 662 | `0x68f84b` | **FLOAT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000028e, 4), (const, 0x41200000, 4)` | Floating-point addition |

---

[Next part →](pcode_2.md)