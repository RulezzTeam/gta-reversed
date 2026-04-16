# P-code Listing: `FUN_004e2ee0`

> **Function:** `FUN_004e2ee0` | **Entry:** `0x4e2ee0` | **Total ops:** 678

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_006011b0` | `0x6011b0` | — | [method.md](../FUN_006011b0_0x6011b0/method.md) | No |
| `FUN_004d6870` | `0x4d6870` | — | [method.md](../FUN_004d6870_0x4d6870/method.md) | No |
| `FUN_004f2960` | `0x4f2960` | — | [method.md](../FUN_004f2960_0x4f2960/method.md) | No |
| `FUN_004e2a90` | `0x4e2a90` | — | [method.md](../FUN_004e2a90_0x4e2a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| float | float | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2eed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e2ef5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e2efd` | **COPY** | `(unique, 0x1000030d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e2f02` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e2f04` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e2f0c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e2f14` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 7 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e2f14` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e2f14` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e2f14` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e2f14` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4e2f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4e2f1b` | **CBRANCH** | `` | `(ram, 0x4e3324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4e2f21` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 27 | `0x4e2f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4e2f21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e2f27` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 30 | `0x4e2f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4e2f27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e2f2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4e2f2f` | **CBRANCH** | `` | `(ram, 0x4e2f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4e2f31` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 35 | `0x4e2f31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4e2f31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e2f34` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x4e2f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4e2f3a` | **CBRANCH** | `` | `(ram, 0x4e2f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4e2f3c` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 41 | `0x4e2f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4e2f3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4e2f42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4e2f42` | **INT_AND** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x4e2f45` | **CBRANCH** | `` | `(ram, 0x4e2f4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4e2f47` | **COPY** | `(unique, 0x1000030c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4e2f4c` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 48 | `0x4e2f4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4e2f4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 50 | `0x4e2f4c` | **MULTIEQUAL** | `(unique, 0x1000030b, 1)` | `(unique, 0x1000030d, 1), (unique, 0x1000030c, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4e2f4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4e2f53` | **CBRANCH** | `` | `(ram, 0x4e3063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4e2f59` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 54 | `0x4e2f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x4e2f59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e2f5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x4e2f61` | **CBRANCH** | `` | `(ram, 0x4e3063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4e2f67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4e2f67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4e2f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4e2f70` | **CBRANCH** | `` | `(ram, 0x4e2f8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4e2f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4e2f74` | **CBRANCH** | `` | `(ram, 0x4e3063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4e2f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x4e2f7e` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 66 | `0x4e2f7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x4e2f7e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e2f7e` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e2f7e` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e2f7e` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e2f7e` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e2f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4e2f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x4e2f86` | **CBRANCH** | `` | `(ram, 0x4e3063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4e2f8c` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 89 | `0x4e2f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4e2f8c` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4e2f8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4e2f92` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 109 | `0x4e2f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x4e2f92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4e2f98` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 112 | `0x4e2f98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4e2f98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4e2f9b` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 115 | `0x4e2f9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4e2f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4e2f9e` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 118 | `0x4e2f9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4e2f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4e2fa3` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x4e2fa7` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4e2fa9` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000b2, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x4e2fad` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x4e2faf` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x4e2fb1` | **FLOAT_SQRT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000076, 4)` | Floating-point square root |
| | | | | | |
| 126 | `0x4e2fb9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x4e2fc4` | **CBRANCH** | `` | `(ram, 0x4e2fc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4e2fc6` | **FLOAT_NEG** | `(unique, 0x10000096, 4)` | `(unique, 0x1000007e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 129 | `0x4e2fc8` | **MULTIEQUAL** | `(unique, 0x10000092, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000096, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x4e2fd0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000092, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x4e2fd3` | **CBRANCH** | `` | `(ram, 0x4e3061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4e2fd9` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x1b8, 4)` | Integer addition |
| 133 | `0x4e2fd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x4e2fd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 135 | `0x4e2fd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4e2fe0` | **CBRANCH** | `` | `(ram, 0x4e2fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4e2fe8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8ae654, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4e2fec` | **BRANCH** | `` | `(ram, 0x4e2ff8, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x4e2ff4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8ae650, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4e2ff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x4e3002` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000092, 4)` | Floating-point less-than |
| | | | | | |
| 142 | `0x4e300b` | **CBRANCH** | `` | `(ram, 0x4e3028, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x4e3019` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000092, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x4e301c` | **CBRANCH** | `` | `(ram, 0x4e3030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4e301c` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x4e301e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x4e3026` | **BRANCH** | `` | `(ram, 0x4e3030, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x4e3028` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x4e3030` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000031f, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x4e3035` | **CALL** | `(unique, 0x1000035f, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 151 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e3035` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e3035` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e3035` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e3035` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e3035` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4e303a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 170 | `0x4e303a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x4e3043` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 172 | `0x4e3043` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 173 | `0x4e3047` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 174 | `0x4e3051` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(ram, 0xb613bc, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x4e3055` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (ram, 0x8ae658, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x4e305f` | **BRANCH** | `` | `(ram, 0x4e3063, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x4e3063` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 178 | `0x4e3063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4), (ram, 0x8ae644, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4), (ram, 0x8ae648, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4), (ram, 0x8ae650, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4), (ram, 0x8ae654, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4), (ram, 0x8ae658, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4), (ram, 0x8ae660, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4), (ram, 0x8ae664, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4), (ram, 0x8ae668, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4), (ram, 0x8ae670, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4), (ram, 0x8ae674, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4), (ram, 0xb613bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4), (ram, 0xb613c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e3063` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4), (ram, 0xb613cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e3063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e3063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e3063` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4e3069` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 200 | `0x4e3069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x4e3069` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4e306f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x4e3071` | **CBRANCH** | `` | `(ram, 0x4e307a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4e3073` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6011b0, 8)` | Direct function call |
| 205 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e3073` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e3073` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e3073` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e3073` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x4e307a` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4e307a` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x4e3080` | **CBRANCH** | `` | `(ram, 0x4e3242, 1), (unique, 0x1000030b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x4e3086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x4e3088` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 243 | `0x4e3088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x4e3088` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4e308e` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 246 | `0x4e308e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x4e308e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4e3091` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 249 | `0x4e3091` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4e3091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4e3094` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 252 | `0x4e3094` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4e3094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4e3099` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x4e309d` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x4e309f` | **FLOAT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000025a, 4), (unique, 0x10000252, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x4e30a3` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x4e30a5` | **FLOAT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000024e, 4)` | Floating-point addition |
| | | | | | |
| 259 | `0x4e30a7` | **FLOAT_SQRT** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4)` | Floating-point square root |
| | | | | | |
| 260 | `0x4e30af` | **FLOAT_DIV** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (ram, 0x8ae6a4, 4)` | Floating-point division |
| | | | | | |
| 261 | `0x4e30b9` | **CBRANCH** | `` | `(ram, 0x4e30fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4e30c5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8ae69c, 4), (unique, 0x10000246, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 263 | `0x4e30cb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8ae660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x4e30d4` | **CBRANCH** | `` | `(ram, 0x4e30e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4e30d6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4e30de` | **BRANCH** | `` | `(ram, 0x4e3213, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x4e30e7` | **FLOAT_SUB** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000246, 4), (ram, 0x8ae69c, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x4e30ed` | **FLOAT_DIV** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (ram, 0xb613cc, 4)` | Floating-point division |
| | | | | | |
| 269 | `0x4e30f7` | **BRANCH** | `` | `(ram, 0x4e31ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x4e30fc` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 271 | `0x4e30fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x4e30fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4e310b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8ae664, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x4e310f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6870, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 275 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e310f` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4e310f` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4e310f` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4e310f` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4e310f` | **COPY** | `(unique, 0x10000312, 4)` | `(const, 0x85f1e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x4e3117` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x4e3119` | **CBRANCH** | `` | `(ram, 0x4e3167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x4e311b` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 296 | `0x4e311b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x4e311b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4e3128` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 299 | `0x4e3131` | **CBRANCH** | `` | `(ram, 0x4e315f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x4e313f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 301 | `0x4e3142` | **CBRANCH** | `` | `(ram, 0x4e314e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x4e3144` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4e314c` | **BRANCH** | `` | `(ram, 0x4e3167, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x4e3154` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 305 | `0x4e315d` | **CBRANCH** | `` | `(ram, 0x4e3167, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x4e315f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x4e3167` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 308 | `0x4e3167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x4e3167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4e3167` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x4e316d` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 312 | `0x4e316d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x4e316d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x4e3176` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6870, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 315 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e3176` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e3176` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e3176` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4e3176` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e3176` | **COPY** | `(unique, 0x1000030e, 4)` | `(const, 0x85f1d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x4e317e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x4e3180` | **CBRANCH** | `` | `(ram, 0x4e31ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4e3182` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 336 | `0x4e3182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x4e3182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x4e318f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x4e3198` | **CBRANCH** | `` | `(ram, 0x4e31c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x4e31a6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 341 | `0x4e31a9` | **CBRANCH** | `` | `(ram, 0x4e31b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x4e31ab` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4e31b3` | **BRANCH** | `` | `(ram, 0x4e31ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 344 | `0x4e31bb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 345 | `0x4e31c4` | **CBRANCH** | `` | `(ram, 0x4e31ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x4e31c6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4), (ram, 0x8ae644, 4...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4), (ram, 0x8ae648, 4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4), (ram, 0x8ae650, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4), (ram, 0x8ae654, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4), (ram, 0x8ae658, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4), (ram, 0x8ae660, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4), (ram, 0x8ae664, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4), (ram, 0x8ae668, 4...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4), (ram, 0x8ae670, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4), (ram, 0x8ae674, 4...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4), (ram, 0xb613bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4), (ram, 0xb613c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4e31ce` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4), (ram, 0xb613cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4e31ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000246, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4e31ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4e31ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4e31ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x4e31d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 369 | `0x4e31dd` | **CBRANCH** | `` | `(ram, 0x4e320b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4e31eb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 371 | `0x4e31ee` | **CBRANCH** | `` | `(ram, 0x4e31fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x4e31f0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x4e31f8` | **BRANCH** | `` | `(ram, 0x4e3213, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x4e3200` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 375 | `0x4e3209` | **CBRANCH** | `` | `(ram, 0x4e3213, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x4e320b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4), (ram, 0x8ae644, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4), (ram, 0x8ae648, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4), (ram, 0x8ae650, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4), (ram, 0x8ae654, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4), (ram, 0x8ae658, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4), (ram, 0x8ae660, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4), (ram, 0x8ae664, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4), (ram, 0x8ae668, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4), (ram, 0x8ae670, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4), (ram, 0x8ae674, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4), (ram, 0xb613bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4), (ram, 0xb613c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4e3213` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4), (ram, 0xb613cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4e3213` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4e3213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4e3213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4e3213` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x4e3218` | **CALL** | `(unique, 0x10000395, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 399 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e3218` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e3218` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e3218` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4e3218` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4e3218` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000395, 10)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x4e321d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 418 | `0x4e321d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x4e3226` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 420 | `0x4e3226` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 421 | `0x4e322a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 422 | `0x4e3234` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(ram, 0xb613c0, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x4e3238` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (ram, 0x8ae668, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4e3242` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4e3242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000028b, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4e3242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4e3242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4e3242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x4e3248` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(ram, 0x8ae644, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x4e324c` | **FLOAT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 447 | `0x4e3252` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x4e3260` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(ram, 0x8ae648, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x4e3264` | **FLOAT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 450 | `0x4e326e` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(ram, 0x8ae64c, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x4e3272` | **FLOAT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002bb, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x4e3274` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 453 | `0x4e3274` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x4e3274` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x4e327c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002bf, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 456 | `0x4e327f` | **CBRANCH** | `` | `(ram, 0x4e3298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x4e3287` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 458 | `0x4e3287` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x4e3287` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(ram, 0x8ae670, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 460 | `0x4e3287` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x4e328d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bf, 4), (unique, 0x100002df, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 462 | `0x4e3294` | **CBRANCH** | `` | `(ram, 0x4e32be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x4e3294` | **COPY** | `(unique, 0x10000323, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x4e3298` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 465 | `0x4e3298` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x4e3298` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bf, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 467 | `0x4e3298` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002bf, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 468 | `0x4e3298` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x4e32a0` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x4e32a3` | **CBRANCH** | `` | `(ram, 0x4e32c4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x4e32a5` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 472 | `0x4e32a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x4e32a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x4e32ab` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0xa900, 4), (ram, 0x8ae674, 4)` | Floating-point subtraction |
| | | | | | |
| 475 | `0x4e32b5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c7, 4), (unique, 0x100002bf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 476 | `0x4e32b8` | **CBRANCH** | `` | `(ram, 0x4e32be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x4e32bc` | **COPY** | `(unique, 0x10000327, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x4e32be` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 479 | `0x4e32be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 480 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4e32be` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4e32be` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4e32be` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4e32be` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4e32be` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000323, 4), (unique, 0x10000327, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4e32be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4e32c4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bf, 4), (ram, 0x8ae6a0, 4)` | Floating-point less-than |
| 500 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4e32c4` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x4e32cf` | **CBRANCH** | `` | `(ram, 0x4e32ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x4e32d1` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 519 | `0x4e32d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x4e32d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x4e32d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x8ae6a0, 4)` | Floating-point less-than |
| | | | | | |
| 522 | `0x4e32e2` | **CBRANCH** | `` | `(ram, 0x4e32ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x4e32e4` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 524 | `0x4e32e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 525 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4e32e4` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4e32e4` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4e32e4` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4e32e4` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4e32e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x4e32ea` | **BRANCH** | `` | `(ram, 0x4e32ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 544 | `0x4e32ee` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 545 | `0x4e32ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 546 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (ram, 0x8ae644, 4), (ram, 0x8ae644, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (ram, 0x8ae648, 4), (ram, 0x8ae648, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4), (ram, 0x8ae64c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (ram, 0x8ae650, 4), (ram, 0x8ae650, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (ram, 0x8ae654, 4), (ram, 0x8ae654, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (ram, 0x8ae658, 4), (ram, 0x8ae658, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (ram, 0x8ae660, 4), (ram, 0x8ae660, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (ram, 0x8ae664, 4), (ram, 0x8ae664, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (ram, 0x8ae668, 4), (ram, 0x8ae668, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (ram, 0x8ae670, 4), (ram, 0x8ae670, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (ram, 0x8ae674, 4), (ram, 0x8ae674, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4), (ram, 0x8ae69c, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4), (ram, 0x8ae6a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4), (ram, 0x8ae6a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (ram, 0xb613bc, 4), (ram, 0xb613bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (ram, 0xb613c0, 4), (ram, 0xb613c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4e32ee` | **MULTIEQUAL** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (ram, 0xb613cc, 4), (ram, 0xb613cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x4e32ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x4e32f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 565 | `0x4e32f4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 566 | `0x4e32fc` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x4e32ff` | **CBRANCH** | `` | `(ram, 0x4e3311, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x4e330c` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 569 | `0x4e330c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 570 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4e330c` | **COPY** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4)` | Direct copy/assignment of a value |
| 572 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4e330c` | **COPY** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4)` | Direct copy/assignment of a value |
| 574 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4e330c` | **COPY** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4)` | Direct copy/assignment of a value |
| 576 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4e330c` | **COPY** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4)` | Direct copy/assignment of a value |
| 578 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4e330c` | **COPY** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4)` | Direct copy/assignment of a value |
| 580 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4e330c` | **COPY** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4)` | Direct copy/assignment of a value |
| 582 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4e330c` | **COPY** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4)` | Direct copy/assignment of a value |
| 584 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4e330c` | **COPY** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4)` | Direct copy/assignment of a value |
| 586 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4e330c` | **COPY** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4)` | Direct copy/assignment of a value |
| 588 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4e330c` | **COPY** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4)` | Direct copy/assignment of a value |
| 590 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4e330c` | **COPY** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4)` | Direct copy/assignment of a value |
| 592 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4e330c` | **COPY** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4)` | Direct copy/assignment of a value |
| 594 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4e330c` | **COPY** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4)` | Direct copy/assignment of a value |
| 596 | `0x4e330c` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4e330c` | **COPY** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4)` | Direct copy/assignment of a value |
| 598 | `0x4e330c` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4e330c` | **COPY** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4)` | Direct copy/assignment of a value |
| 600 | `0x4e330c` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4e330c` | **COPY** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4)` | Direct copy/assignment of a value |
| 602 | `0x4e330c` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4e330c` | **COPY** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x4e3315` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 605 | `0x4e3315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 606 | `0x4e3315` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x4e331f` | **CALL** | `` | `(ram, 0x4e2a90, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 608 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4e331f` | **INDIRECT** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4e331f` | **INDIRECT** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4e331f` | **INDIRECT** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4e331f` | **INDIRECT** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4e3324` | **COPY** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4)` | Direct copy/assignment of a value |
| 626 | `0x4e3324` | **COPY** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4)` | Direct copy/assignment of a value |
| 627 | `0x4e3324` | **COPY** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4)` | Direct copy/assignment of a value |
| 628 | `0x4e3324` | **COPY** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4)` | Direct copy/assignment of a value |
| 629 | `0x4e3324` | **COPY** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4)` | Direct copy/assignment of a value |
| 630 | `0x4e3324` | **COPY** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4)` | Direct copy/assignment of a value |
| 631 | `0x4e3324` | **COPY** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4)` | Direct copy/assignment of a value |
| 632 | `0x4e3324` | **COPY** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4)` | Direct copy/assignment of a value |
| 633 | `0x4e3324` | **COPY** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4)` | Direct copy/assignment of a value |
| 634 | `0x4e3324` | **COPY** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4)` | Direct copy/assignment of a value |
| 635 | `0x4e3324` | **COPY** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4)` | Direct copy/assignment of a value |
| 636 | `0x4e3324` | **COPY** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4)` | Direct copy/assignment of a value |
| 637 | `0x4e3324` | **COPY** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4)` | Direct copy/assignment of a value |
| 638 | `0x4e3324` | **COPY** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4)` | Direct copy/assignment of a value |
| 639 | `0x4e3324` | **COPY** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4)` | Direct copy/assignment of a value |
| 640 | `0x4e3324` | **COPY** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4)` | Direct copy/assignment of a value |
| 641 | `0x4e3324` | **COPY** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x4e3329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 643 | `0x4e3329` | **COPY** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4)` | Direct copy/assignment of a value |
| 644 | `0x4e3329` | **COPY** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4)` | Direct copy/assignment of a value |
| 645 | `0x4e3329` | **COPY** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4)` | Direct copy/assignment of a value |
| 646 | `0x4e3329` | **COPY** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4)` | Direct copy/assignment of a value |
| 647 | `0x4e3329` | **COPY** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4)` | Direct copy/assignment of a value |
| 648 | `0x4e3329` | **COPY** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4)` | Direct copy/assignment of a value |
| 649 | `0x4e3329` | **COPY** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4)` | Direct copy/assignment of a value |
| 650 | `0x4e3329` | **COPY** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4)` | Direct copy/assignment of a value |
| 651 | `0x4e3329` | **COPY** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4)` | Direct copy/assignment of a value |
| 652 | `0x4e3329` | **COPY** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4)` | Direct copy/assignment of a value |
| 653 | `0x4e3329` | **COPY** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4)` | Direct copy/assignment of a value |
| 654 | `0x4e3329` | **COPY** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4)` | Direct copy/assignment of a value |
| 655 | `0x4e3329` | **COPY** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4)` | Direct copy/assignment of a value |
| 656 | `0x4e3329` | **COPY** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4)` | Direct copy/assignment of a value |
| 657 | `0x4e3329` | **COPY** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4)` | Direct copy/assignment of a value |
| 658 | `0x4e3329` | **COPY** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4)` | Direct copy/assignment of a value |
| 659 | `0x4e3329` | **COPY** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4)` | Direct copy/assignment of a value |
| 660 | `0x4e3329` | **COPY** | `(ram, 0x8ae644, 4)` | `(ram, 0x8ae644, 4)` | Direct copy/assignment of a value |
| 661 | `0x4e3329` | **COPY** | `(ram, 0x8ae648, 4)` | `(ram, 0x8ae648, 4)` | Direct copy/assignment of a value |
| 662 | `0x4e3329` | **COPY** | `(ram, 0x8ae64c, 4)` | `(ram, 0x8ae64c, 4)` | Direct copy/assignment of a value |
| 663 | `0x4e3329` | **COPY** | `(ram, 0x8ae650, 4)` | `(ram, 0x8ae650, 4)` | Direct copy/assignment of a value |
| 664 | `0x4e3329` | **COPY** | `(ram, 0x8ae654, 4)` | `(ram, 0x8ae654, 4)` | Direct copy/assignment of a value |
| 665 | `0x4e3329` | **COPY** | `(ram, 0x8ae658, 4)` | `(ram, 0x8ae658, 4)` | Direct copy/assignment of a value |
| 666 | `0x4e3329` | **COPY** | `(ram, 0x8ae660, 4)` | `(ram, 0x8ae660, 4)` | Direct copy/assignment of a value |
| 667 | `0x4e3329` | **COPY** | `(ram, 0x8ae664, 4)` | `(ram, 0x8ae664, 4)` | Direct copy/assignment of a value |
| 668 | `0x4e3329` | **COPY** | `(ram, 0x8ae668, 4)` | `(ram, 0x8ae668, 4)` | Direct copy/assignment of a value |
| 669 | `0x4e3329` | **COPY** | `(ram, 0x8ae670, 4)` | `(ram, 0x8ae670, 4)` | Direct copy/assignment of a value |
| 670 | `0x4e3329` | **COPY** | `(ram, 0x8ae674, 4)` | `(ram, 0x8ae674, 4)` | Direct copy/assignment of a value |
| 671 | `0x4e3329` | **COPY** | `(ram, 0x8ae69c, 4)` | `(ram, 0x8ae69c, 4)` | Direct copy/assignment of a value |
| 672 | `0x4e3329` | **COPY** | `(ram, 0x8ae6a0, 4)` | `(ram, 0x8ae6a0, 4)` | Direct copy/assignment of a value |
| 673 | `0x4e3329` | **COPY** | `(ram, 0x8ae6a4, 4)` | `(ram, 0x8ae6a4, 4)` | Direct copy/assignment of a value |
| 674 | `0x4e3329` | **COPY** | `(ram, 0xb613bc, 4)` | `(ram, 0xb613bc, 4)` | Direct copy/assignment of a value |
| 675 | `0x4e3329` | **COPY** | `(ram, 0xb613c0, 4)` | `(ram, 0xb613c0, 4)` | Direct copy/assignment of a value |
| 676 | `0x4e3329` | **COPY** | `(ram, 0xb613cc, 4)` | `(ram, 0xb613cc, 4)` | Direct copy/assignment of a value |
| 677 | `0x4e3329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |