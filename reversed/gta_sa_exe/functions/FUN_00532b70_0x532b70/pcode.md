# P-code Listing: `FUN_00532b70`

> **Function:** `FUN_00532b70` | **Entry:** `0x532b70` | **Total ops:** 287

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0046a760` | `0x46a760` | — | [method.md](../FUN_0046a760_0x46a760/method.md) | No |
| `FUN_0049d5a0` | `0x49d5a0` | — | [method.md](../FUN_0049d5a0_0x49d5a0/method.md) | No |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| short | short | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532b74` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x532b74` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x532b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x532b78` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x532b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x532b7b` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x532b7b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ae, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x532b82` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 8 | `0x532b82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x532b82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x532b86` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 11 | `0x532b8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x532b90` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x532b96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x1000, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x532b9b` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x532ba3` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 16 | `0x532ba3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x532ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x532ba7` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 19 | `0x532bad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x4800, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x532bb3` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x532bb9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd598, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x532bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x532bc2` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x532bc8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd59c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x532bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x532bd1` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x532bd7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5a0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x532bde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x532be0` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x532be6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5a4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x532bed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x532bef` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x532bf5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x532bfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x532bfe` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x532c04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x159, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x532c09` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x532c0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x156, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x532c14` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x532c1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x158, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x532c1f` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x532c25` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd638, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x532c2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x532c2e` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x532c34` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6e0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x532c3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x532c3d` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x532c43` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd71c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x532c4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x532c4c` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x532c52` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd700, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x532c59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x532c5b` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x532c61` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd740, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x532c68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x532c6a` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x532c70` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x532c77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x532c79` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x532c7f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd718, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x532c86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x532c88` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x532c8e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd75c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x532c95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x532c97` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x532c9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x46a760, 8)` | Direct function call |
| 67 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x532c9e` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x532ca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x532ca8` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x532cae` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 87 | `0x532cae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x532cae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x532cb1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 90 | `0x532cb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x532cb5` | **CBRANCH** | `` | `(ram, 0x532cc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x532cb7` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 93 | `0x532cb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x532cb7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x532cb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x532cb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x532cbe` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x532cc0` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 99 | `0x532cc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x532cc0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x532cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x532cc5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d5a0, 8), (register, 0x4, 4)` | Direct function call |
| 103 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x532cc5` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x532ccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x532ccf` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x532cd1` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 123 | `0x532cd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x532cd1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x532cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x532cd5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd518, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x532cdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x532cde` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x532ce0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd51c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x532ce7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x532ce9` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x532ceb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd520, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x532cf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x532cf4` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x532cf6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd524, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x532cfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x532cff` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x532d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 139 | `0x532d01` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x532d01` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x532d08` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 142 | `0x532d08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x532d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x532d0b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x532d0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x532d0f` | **CBRANCH** | `` | `(ram, 0x532d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x532d11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x532d11` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x532d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (register, 0x18, 4)` | Direct function call |
| 166 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x532d14` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x532d19` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 184 | `0x532d19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x532d19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x532d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x532d1e` | **CBRANCH** | `` | `(ram, 0x532d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x532d20` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 189 | `0x532d20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x532d20` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x532d20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x532d24` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 193 | `0x532d27` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100000e6, 4)` | Signed integer less-than (<) |
| 194 | `0x532d27` | **CBRANCH** | `` | `(ram, 0x532d11, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 195 | `0x532d27` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x532d29` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x532d2a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x532d2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x532d2d` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 216 | `0x532d2d` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 217 | `0x532d2d` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 218 | `0x532d2d` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 219 | `0x532d2d` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 220 | `0x532d2d` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 221 | `0x532d2d` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 222 | `0x532d2d` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 223 | `0x532d2d` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 224 | `0x532d2d` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 225 | `0x532d2d` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 226 | `0x532d2d` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 227 | `0x532d2d` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 228 | `0x532d2d` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 229 | `0x532d2d` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 230 | `0x532d2d` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 231 | `0x532d2d` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x532d2e` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x532d2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 250 | `0x532d2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x532d32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 252 | `0x532d32` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 253 | `0x532d32` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 254 | `0x532d32` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 255 | `0x532d32` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 256 | `0x532d32` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 257 | `0x532d32` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 258 | `0x532d32` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 259 | `0x532d32` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 260 | `0x532d32` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 261 | `0x532d32` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 262 | `0x532d32` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 263 | `0x532d32` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 264 | `0x532d32` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 265 | `0x532d32` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 266 | `0x532d32` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 267 | `0x532d32` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 268 | `0x532d32` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| 269 | `0x532d32` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 270 | `0x532d32` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 271 | `0x532d32` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 272 | `0x532d32` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 273 | `0x532d32` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 274 | `0x532d32` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 275 | `0x532d32` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 276 | `0x532d32` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 277 | `0x532d32` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 278 | `0x532d32` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 279 | `0x532d32` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 280 | `0x532d32` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 281 | `0x532d32` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 282 | `0x532d32` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 283 | `0x532d32` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 284 | `0x532d32` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 285 | `0x532d32` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| 286 | `0x532d32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |