_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00650bbf`

> **Function:** `FUN_00650bbf` | **Entry:** `0x650bbf` | **Total ops:** 885

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006504c0` | `0x6504c0` | — | [method.md](../FUN_006504c0_0x6504c0/method.md) | No |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float * | float | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650bbf` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 1 | `0x650bbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x650bbf` | **COPY** | `(unique, 0x1000039d, 4)` | `(stack, 0x54, 4)` | Direct copy/assignment of a value |
| 3 | `0x650bbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x650bc9` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x650bcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x650bce` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x650bd6` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x650bde` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x650be6` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x650bee` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x650bf6` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x650bfe` | **CBRANCH** | `` | `(ram, 0x65105f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x650c04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x650c07` | **CBRANCH** | `` | `(ram, 0x65105f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x650c0d` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 16 | `0x650c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x650c0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 18 | `0x650c0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x650c19` | **CBRANCH** | `` | `(ram, 0x650cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x650c1f` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 21 | `0x650c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x650c1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x650c25` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x650c28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x650c28` | **INT_AND** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x650c2a` | **CBRANCH** | `` | `(ram, 0x650cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x650c34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x650c36` | **CBRANCH** | `` | `(ram, 0x650c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x650c38` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0x464, 4)` | Integer addition |
| 30 | `0x650c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x650c38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x650c3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x650c40` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x650c4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x650c4c` | **CBRANCH** | `` | `(ram, 0x650c5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x650c4e` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 37 | `0x650c4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x650c4e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 39 | `0x650c4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x650c4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x650c55` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x650c5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x650c61` | **CBRANCH** | `` | `(ram, 0x650c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x650c68` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 45 | `0x650c68` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x650c68` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x650c68` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x650c68` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x650c68` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x650c68` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x650c68` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x650c68` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x650c68` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x650c68` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x650c68` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x650c68` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x650c68` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x650c68` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x650c68` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x650c68` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x650c68` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x650c68` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x650c70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x650c72` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x650c78` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x650c78` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x650c7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x650c80` | **CALL** | `(unique, 0x100003fd, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 85 | `0x650c80` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x650c80` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x650c80` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x650c80` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x650c80` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x650c80` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x650c80` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x650c80` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x650c80` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x650c80` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x650c80` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x650c80` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x650c80` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x650c80` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x650c80` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x650c80` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x650c80` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x650c80` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x650c80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x650c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x650c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x650c87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x650c8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x650c8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x650c91` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x1000039d, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x650c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x650c91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x650c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x650ca1` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 114 | `0x650ca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x650ca4` | **CBRANCH** | `` | `(ram, 0x650ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x650ca6` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| 117 | `0x650ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x650ca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x650ca9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x650caf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 121 | `0x650caf` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x650cb5` | **CBRANCH** | `` | `(ram, 0x650cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x650cbe` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 124 | `0x650cbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x650cbe` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 126 | `0x650cbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x650cc5` | **BRANCH** | `` | `(ram, 0x650e03, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x650cd1` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x1000039d, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x650cd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x650cd1` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 131 | `0x650cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x650cd8` | **BRANCH** | `` | `(ram, 0x650e03, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x650ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x650ce3` | **CBRANCH** | `` | `(ram, 0x650cf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x650ce5` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0x464, 4)` | Integer addition |
| 136 | `0x650ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x650ce5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x650ceb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x650ced` | **CBRANCH** | `` | `(ram, 0x650d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x650cf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x650cf9` | **CBRANCH** | `` | `(ram, 0x650d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x650cfb` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 143 | `0x650cfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x650cfb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 145 | `0x650cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x650cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x650d02` | **CBRANCH** | `` | `(ram, 0x650d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x650d08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x650d0a` | **CBRANCH** | `` | `(ram, 0x650d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x650d11` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 151 | `0x650d11` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x650d11` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x650d11` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x650d11` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x650d11` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x650d11` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x650d11` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x650d11` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x650d11` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x650d11` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x650d11` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x650d11` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x650d11` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x650d11` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x650d11` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x650d11` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x650d11` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x650d11` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x650d19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x650d1b` | **CBRANCH** | `` | `(ram, 0x650d71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x650d1d` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x650d1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x650d25` | **CALL** | `(unique, 0x100003c5, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 191 | `0x650d25` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x650d25` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x650d25` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x650d25` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x650d25` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x650d25` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x650d25` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x650d25` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x650d25` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x650d25` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x650d25` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x650d25` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x650d25` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x650d25` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x650d25` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x650d25` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x650d25` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x650d25` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x650d25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x650d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x650d2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x650d2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x650d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x650d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x650d36` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x1000039d, 4), (const, 0x14, 4)` | Integer addition |
| 216 | `0x650d36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x650d36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x650d3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x650d46` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 220 | `0x650d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x650d49` | **CBRANCH** | `` | `(ram, 0x650d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x650d4b` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x650d4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x650d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x650d4e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x650d54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 227 | `0x650d54` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x650d5a` | **CBRANCH** | `` | `(ram, 0x650d61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x650d5c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 230 | `0x650d5f` | **BRANCH** | `` | `(ram, 0x650d64, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x650d61` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 232 | `0x650d64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x650d68` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x650d6a` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x650d6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x650d6a` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 237 | `0x650d6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x650d71` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x650d71` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x650d71` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x650d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x650d77` | **CBRANCH** | `` | `(ram, 0x650d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x650d79` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x18, 4), (const, 0x464, 4)` | Integer addition |
| 263 | `0x650d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x650d79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x650d7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x650d81` | **CBRANCH** | `` | `(ram, 0x650d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x650d83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x650d83` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x650d83` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x650d83` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x650d85` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x650d87` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x650d87` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x650d87` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x650d8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x650d8d` | **CBRANCH** | `` | `(ram, 0x650d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x650d8f` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 316 | `0x650d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x650d8f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 318 | `0x650d8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x650d8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x650d96` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x650d9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 322 | `0x650d9e` | **CBRANCH** | `` | `(ram, 0x650db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x650da5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 324 | `0x650da5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x650da5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x650da5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x650da5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x650da5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x650da5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x650da5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x650da5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x650da5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x650da5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x650da5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x650da5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x650da5` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x650da5` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x650da5` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x650da5` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x650da5` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x650da5` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x650dad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x650daf` | **CBRANCH** | `` | `(ram, 0x650e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x650db1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x650db1` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x650db3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x650db9` | **CALL** | `(unique, 0x100003e1, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 364 | `0x650db9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x650db9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x650db9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x650db9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x650db9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x650db9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x650db9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x650db9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x650db9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x650db9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x650db9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x650db9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x650db9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x650db9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x650db9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x650db9` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x650db9` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x650db9` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x650db9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x650dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x650dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x650dc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x650dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x650dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x650dca` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x1000039d, 4), (const, 0x14, 4)` | Integer addition |
| 389 | `0x650dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x650dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x650dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x650dda` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 393 | `0x650dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x650ddd` | **CBRANCH** | `` | `(ram, 0x650de2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x650ddf` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| 396 | `0x650ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x650de2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 398 | `0x650de2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x650de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 400 | `0x650de8` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 401 | `0x650dee` | **CBRANCH** | `` | `(ram, 0x650df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x650df0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 403 | `0x650df3` | **BRANCH** | `` | `(ram, 0x650df8, 1)` | Unconditional jump to target address |
| | | | | | |
| 404 | `0x650df5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 405 | `0x650df8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x650dfc` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 407 | `0x650dfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x650dfc` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 409 | `0x650dfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x650e03` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 411 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x650e03` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000078, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000090, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x650e03` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x650e05` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 433 | `0x650e05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x650e05` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 435 | `0x650e05` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x650e05` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1), (stack, 0x64, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1), (stack, 0x68, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x650e05` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1), (stack, 0x6c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x650e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x650e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 459 | `0x650e09` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x650e09` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000318, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x650e10` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 462 | `0x650e10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x650e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x650e14` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 465 | `0x650e14` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x650e1a` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x18, 4), (const, 0x384, 4)` | Integer addition |
| 467 | `0x650e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x650e1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x650e20` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 470 | `0x650e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x650e20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x650e26` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x1, 1)` | Signed integer less-than (<) |
| 473 | `0x650e26` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000395, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 474 | `0x650e26` | **INT_RIGHT** | `(unique, 0x10000395, 4)` | `(unique, 0x10000425, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 475 | `0x650e26` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x650e28` | **CBRANCH** | `` | `(ram, 0x650e46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x650e2a` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 478 | `0x650e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x650e2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x650e30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x650e32` | **CBRANCH** | `` | `(ram, 0x650ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x650e38` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x18, 4), (const, 0x674, 4)` | Integer addition |
| 483 | `0x650e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 484 | `0x650e38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x650e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x650e40` | **CBRANCH** | `` | `(ram, 0x650ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x650e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x650e4c` | **CBRANCH** | `` | `(ram, 0x650e58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x650e4e` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x18, 4), (const, 0x468, 4)` | Integer addition |
| 490 | `0x650e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x650e4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x650e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 493 | `0x650e56` | **CBRANCH** | `` | `(ram, 0x650ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x650e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 495 | `0x650e5e` | **CBRANCH** | `` | `(ram, 0x650e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x650e60` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 497 | `0x650e60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x650e60` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 499 | `0x650e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x650e60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x650e67` | **CBRANCH** | `` | `(ram, 0x650ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x650e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x650e6f` | **CBRANCH** | `` | `(ram, 0x650e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x650e76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 505 | `0x650e76` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x650e76` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x650e76` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x650e76` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x650e76` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x650e76` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x650e76` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x650e76` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x650e76` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x650e76` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x650e76` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x650e76` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x650e76` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x650e76` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x650e76` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x650e76` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x650e76` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x650e76` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x650e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 524 | `0x650e80` | **CBRANCH** | `` | `(ram, 0x650ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x650e82` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x650e82` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x650e84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x650e8a` | **CALL** | `(unique, 0x10000439, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 545 | `0x650e8a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x650e8a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x650e8a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x650e8a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x650e8a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x650e8a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x650e8a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x650e8a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x650e8a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x650e8a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x650e8a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x650e8a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x650e8a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x650e8a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x650e8a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x650e8a` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x650e8a` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x650e8a` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x650e8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x650e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 565 | `0x650e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x650e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x650e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x650e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x650e9b` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x1000039d, 4), (const, 0x14, 4)` | Integer addition |
| 570 | `0x650e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x650e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x650ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 573 | `0x650eab` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 574 | `0x650eab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x650eae` | **CBRANCH** | `` | `(ram, 0x650eb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x650eb0` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| 577 | `0x650eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x650eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 579 | `0x650eb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x650eb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 581 | `0x650eb9` | **FLOAT_SUB** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 582 | `0x650ebf` | **CBRANCH** | `` | `(ram, 0x650ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x650ec1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 584 | `0x650ec4` | **BRANCH** | `` | `(ram, 0x650ec9, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x650ec6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 586 | `0x650ec9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x650ecd` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 588 | `0x650ecf` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 589 | `0x650ecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x650ecf` | **FLOAT_SUB** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 591 | `0x650ecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x650ed6` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x18, 4), (const, 0x384, 4)` | Integer addition |
| 593 | `0x650ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 594 | `0x650ed6` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1), (stack, 0x64, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1), (stack, 0x68, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x650ed6` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1), (stack, 0x6c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x650ed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x650edc` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 618 | `0x650edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 619 | `0x650edc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x650ee2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x1, 1)` | Signed integer less-than (<) |
| 621 | `0x650ee2` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000399, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 622 | `0x650ee2` | **INT_RIGHT** | `(unique, 0x10000399, 4)` | `(unique, 0x10000455, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 623 | `0x650ee2` | **CAST** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x650ee4` | **CBRANCH** | `` | `(ram, 0x650f02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x650ee6` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 626 | `0x650ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 627 | `0x650ee6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x650eec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x650eee` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x650ef4` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x18, 4), (const, 0x66c, 4)` | Integer addition |
| 631 | `0x650ef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 632 | `0x650ef4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x650efa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 634 | `0x650efc` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x650f06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x64, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x650f08` | **CBRANCH** | `` | `(ram, 0x650f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x650f0a` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 638 | `0x650f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 639 | `0x650f0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x650f10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 641 | `0x650f12` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x650f18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x650f1a` | **CBRANCH** | `` | `(ram, 0x650f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x650f1c` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 645 | `0x650f1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 646 | `0x650f1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 647 | `0x650f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 648 | `0x650f1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x650f23` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x650f29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 651 | `0x650f2b` | **CBRANCH** | `` | `(ram, 0x650f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x650f32` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 653 | `0x650f32` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x650f32` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x650f32` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x650f32` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x650f32` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x650f32` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x650f32` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x650f32` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x650f32` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x650f32` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x650f32` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x650f32` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x650f32` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x650f32` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x650f32` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x650f32` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x650f32` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x650f32` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x650f3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 672 | `0x650f3c` | **CBRANCH** | `` | `(ram, 0x650f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (stack, 0x64, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (stack, 0x68, 1)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x650f3e` | **MULTIEQUAL** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (stack, 0x6c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 691 | `0x650f40` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x650f46` | **CALL** | `(unique, 0x10000469, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 693 | `0x650f46` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x650f46` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x650f46` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x650f46` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x650f46` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x650f46` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x650f46` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x650f46` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x650f46` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x650f46` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x650f46` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x650f46` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x650f46` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x650f46` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x650f46` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x650f46` | **INDIRECT** | `(stack, 0x64, 1)` | `(stack, 0x64, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x650f46` | **INDIRECT** | `(stack, 0x68, 1)` | `(stack, 0x68, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x650f46` | **INDIRECT** | `(stack, 0x6c, 1)` | `(stack, 0x6c, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x650f46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x650f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 713 | `0x650f4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x650f4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x650f50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x650f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x650f57` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x1000039d, 4), (const, 0x14, 4)` | Integer addition |
| 718 | `0x650f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x650f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x650f5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 721 | `0x650f67` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 722 | `0x650f67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x650f6a` | **CBRANCH** | `` | `(ram, 0x650f6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x650f6c` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| 725 | `0x650f6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x650f6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 727 | `0x650f6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x650f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 729 | `0x650f75` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 730 | `0x650f7b` | **CBRANCH** | `` | `(ram, 0x650f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x650f7d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 732 | `0x650f80` | **BRANCH** | `` | `(ram, 0x650f85, 1)` | Unconditional jump to target address |
| | | | | | |
| 733 | `0x650f82` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 734 | `0x650f85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x650f89` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x650f8b` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 737 | `0x650f8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x650f8b` | **FLOAT_SUB** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 739 | `0x650f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x650f92` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x650f92` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x650f92` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)