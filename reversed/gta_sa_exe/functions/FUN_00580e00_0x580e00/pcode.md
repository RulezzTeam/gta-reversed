_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00580e00`

> **Function:** `FUN_00580e00` | **Entry:** `0x580e00` | **Total ops:** 1013

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00407e3b` | `0x407e3b` | — | [method.md](../FUN_00407e3b_0x407e3b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| float | float | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580e0c` | **COPY** | `(unique, 0x1000034f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x580e1f` | **CALL** | `(unique, 0x100003c8, 10)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x580e1f` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x580e1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x580e1f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x580e1f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x580e1f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x580e1f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x580e1f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x580e1f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x580e2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x580e31` | **CBRANCH** | `` | `(ram, 0x580e38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x580e33` | **COPY** | `(unique, 0x1000034e, 1)` | `(const, 0x78, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x580e38` | **MULTIEQUAL** | `(unique, 0x1000034d, 1)` | `(unique, 0x1000034f, 1), (unique, 0x1000034e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x580e3a` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x580e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x580e43` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x580e43` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000361, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x580e4a` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Integer addition |
| 30 | `0x580e4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x580e4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x580e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x580e53` | **CBRANCH** | `` | `(ram, 0x580f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x580e59` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 35 | `0x580e59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x580e59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x580e5f` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x580e61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x580e63` | **COPY** | `(stack, 0xfffffffffffffe2b, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x580e68` | **CBRANCH** | `` | `(ram, 0x580ec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x580e6a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x580e6d` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Integer addition |
| 43 | `0x580e6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x580e80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x580e80` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x580e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2b, 1)` | `(stack, 0xfffffffffffffe2b, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x580e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x580e8d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x580e8d` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x580e8d` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x580e8d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x580e8d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x580e96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 78 | `0x580e96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x580e99` | **CBRANCH** | `` | `(ram, 0x580eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x580e99` | **COPY** | `(unique, 0x100003b6, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x580ea1` | **COPY** | `(stack, 0xfffffffffffffe2b, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x580ea8` | **CALL** | `(unique, 0x100003de, 10)` | `(ram, 0x821b40, 8)` | Direct function call |
| 83 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x580ea8` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x580ea8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x580ea8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x580ea8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003de, 10)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x580eb1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100003b6, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x580eb1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x580eb1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2b, 1)` | `(stack, 0xfffffffffffffe2b, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x580eb8` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x580ebb` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer subtraction |
| 116 | `0x580ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x580ec4` | **CBRANCH** | `` | `(ram, 0x580e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x580ec6` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 119 | `0x580ec6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x580ec6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x580ec6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x580ec6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x580ec6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2b, 1)` | `(stack, 0xfffffffffffffe2b, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x580ec6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x580ec6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x580ecd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffe2b, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x580ed6` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 141 | `0x580ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x580ed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x580edf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 144 | `0x580ee5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41800000, 4)` | P-code operation |
| 145 | `0x580ee5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x580ef4` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x580ef8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 148 | `0x580f02` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x580f06` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 150 | `0x580f08` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 151 | `0x580f08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x580f08` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 153 | `0x580f08` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 154 | `0x580f08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x580f10` | **INT2FLOAT** | `(unique, 0x1000023d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 156 | `0x580f16` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0x1000023d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x580f1c` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x580f22` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000235, 4)` | Floating-point addition |
| 159 | `0x580f22` | **INT2FLOAT** | `(unique, 0x10000235, 4)` | `(unique, 0x10000351, 4)` | P-code operation |
| 160 | `0x580f22` | **INT_ZEXT** | `(unique, 0x10000351, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 161 | `0x580f26` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 162 | `0x580f26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x580f26` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 164 | `0x580f26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x580f2c` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 166 | `0x580f2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x580f2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x580f42` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 169 | `0x580f46` | **CALL** | `(unique, 0x100003fc, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 170 | `0x580f46` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x580f46` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x580f46` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x580f46` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x580f46` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x580f46` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x580f46` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x580f46` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x580f46` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x580f46` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x580f46` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x580f46` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x580f46` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x580f46` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x580f46` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x580f46` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0xa900, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x580f46` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x1000022d, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x580f46` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0xa900, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x580f46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x580f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x580f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 191 | `0x580f51` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x580f51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000365, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x580f5e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3cc, 4)` | Integer addition |
| | | | | | |
| 194 | `0x580f65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x580f6f` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 196 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x580f6f` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x580f6f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x580f6f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x580f6f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x580f6f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x580f6f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x580f6f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x580f74` | **BRANCH** | `` | `(ram, 0x580f78, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x580f78` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x580f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x580f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x580f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x580f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x580f7a` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 234 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x580f7a` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x580f7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x580f7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x580f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x580f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x580f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x580f7a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x580f7f` | **INT2FLOAT** | `(unique, 0x10000249, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 253 | `0x580f85` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000249, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x580f8e` | **INT2FLOAT** | `(unique, 0x1000025d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 255 | `0x580f95` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x1000025d, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x580f9b` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (const, 0x3f051eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x580fa4` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000255, 4), (unique, 0x1...` | Direct function call |
| 258 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x580fa4` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x580fa4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x580fa4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x580fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x580fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x580fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x580fa4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x580fab` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x2, 4)` | Direct function call |
| 277 | `0x580fab` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x580fab` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x580fab` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x580fab` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x580fab` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x580fab` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x580fab` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x580fab` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x580fab` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x580fab` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x580fab` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x580fab` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x580fab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x580fab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x580fab` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x580fab` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x580fab` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x580fab` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x580fc2` | **CALL** | `(unique, 0x10000400, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 296 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x580fc2` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x580fc2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x580fc2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x580fc2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x580fc2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x580fc2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x580fc2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x580fc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x580fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x580fca` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 317 | `0x580fca` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x580fca` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x580fca` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x580fca` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x580fca` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x580fca` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x580fca` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x580fca` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x580fca` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x580fca` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x580fca` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x580fca` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x580fca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x580fca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x580fca` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x580fca` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x580fca` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x580fca` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x580fd1` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 336 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x580fd1` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x580fd1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x580fd1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x580fd1` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x580fd1` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x580fd1` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x580fd1` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x580fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 355 | `0x580fd6` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x580fd6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000369, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x580fdd` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 358 | `0x580fdd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x580fdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x580fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x580fea` | **COPY** | `(stack, 0xfffffffffffffe2b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x580fee` | **CBRANCH** | `` | `(ram, 0x581216, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x580ff4` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe2b, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x580ff4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x580ff4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x580ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2b, 1)` | `(stack, 0xfffffffffffffe2b, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x580ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x580ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x580ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x580ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x580ffa` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 385 | `0x580ffc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x3a4, 4)` | Integer addition |
| 386 | `0x580ffc` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 387 | `0x580ffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 388 | `0x580ffc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x581003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x581009` | **CBRANCH** | `` | `(ram, 0x5811f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x58100f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x3f2, 4)` | Integer addition |
| 392 | `0x58100f` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 393 | `0x58100f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 394 | `0x58100f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x581016` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 396 | `0x581018` | **CBRANCH** | `` | `(ram, 0x581021, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x58101a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x3ee, 4)` | Integer addition |
| 398 | `0x58101a` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 399 | `0x58101a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 400 | `0x58101a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x581021` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x58102a` | **CALL** | `` | `(ram, 0x719610, 8), (register, 0x4, 1)` | Direct function call |
| 403 | `0x58102a` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58102a` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58102a` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58102a` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58102a` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58102a` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58102a` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58102a` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x58102a` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x58102a` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x58102a` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x58102a` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x58102a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x58102a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x58102a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x58102a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x58102a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x58102a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x581037` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0xe1, 1), (unique, 0x1000034d, 1)` | Integer subtraction |
| | | | | | |
| 422 | `0x581048` | **CALL** | `(unique, 0x10000414, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 1), (register, 0x0, 1...` | Direct function call |
| 423 | `0x581048` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x581048` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x581048` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x581048` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x581048` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x581048` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x581048` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x581048` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x581048` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x581048` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x581048` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x581048` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x581048` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x581048` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x581048` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x581048` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x581048` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x581048` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x581048` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x58104d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x581050` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 444 | `0x581050` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x581050` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x581050` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x581050` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x581050` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x581050` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x581050` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x581050` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x581050` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x581050` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x581050` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x581050` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x581050` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x581050` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x581050` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x581050` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x581050` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x581050` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x58105c` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x58105e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe2b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x581060` | **CBRANCH** | `` | `(ram, 0x581094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 465 | `0x581060` | **COPY** | `(unique, 0x100003c4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x581073` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x581073` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x581073` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x581073` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x581073` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x581073` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x581073` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x581073` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x581080` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 486 | `0x581080` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x581080` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x581080` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x581080` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x581080` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x581080` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x581080` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x581080` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x581080` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x581080` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x581080` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x581080` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x581080` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x581080` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x581080` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x581080` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x581080` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x581080` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x58108a` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer subtraction |
| 505 | `0x58108a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 506 | `0x58108e` | **CBRANCH** | `` | `(ram, 0x581073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 507 | `0x58108e` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x581094` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x581094` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x581094` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x581094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x581094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x581094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x581094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x581094` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x581099` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 528 | `0x58109c` | **CBRANCH** | `` | `(ram, 0x581177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x5810a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x5810a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 531 | `0x5810a5` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x5810a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000036d, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 533 | `0x5810ac` | **CBRANCH** | `` | `(ram, 0x58110a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x5810ae` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x3a4, 4)` | Integer addition |
| 535 | `0x5810ae` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 536 | `0x5810bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x7d00, 4)` | Direct function call |
| 537 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5810bd` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5810bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5810bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5810bd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5810bd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5810bd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5810bd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x5810c2` | **INT2FLOAT** | `(unique, 0x1000027d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 556 | `0x5810cc` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x1000027d, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x5810d9` | **FLOAT_MULT** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x5810df` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 559 | `0x5810df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x5810df` | **FLOAT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 561 | `0x5810df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x5810e9` | **INT2FLOAT** | `(unique, 0x10000305, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 563 | `0x5810ef` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000305, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x5810f5` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000285, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 565 | `0x5810fb` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 566 | `0x5810fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 567 | `0x5810fb` | **FLOAT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000289, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 568 | `0x5810fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x581101` | **FLOAT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x1000028d, 4), (unique, 0x100002f9, 4)` | Floating-point addition |
| 570 | `0x581101` | **INT2FLOAT** | `(unique, 0x100002f9, 4)` | `(unique, 0x1000035d, 4)` | P-code operation |
| 571 | `0x581101` | **INT_ZEXT** | `(unique, 0x1000035d, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 572 | `0x581105` | **BRANCH** | `` | `(ram, 0x5811ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 573 | `0x58110a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 574 | `0x58110a` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 575 | `0x58110a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000381, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x581111` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x3a4, 4)` | Integer addition |
| 577 | `0x581111` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 578 | `0x581122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x7d00, 4)` | Direct function call |
| 579 | `0x581122` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x581122` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x581122` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x581122` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x581122` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x581122` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x581122` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x581122` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x581122` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x581122` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x581122` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x581122` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x581122` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x581122` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x581122` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x581122` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x581122` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x581122` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x581127` | **INT2FLOAT** | `(unique, 0x10000321, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 598 | `0x581132` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000321, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x581142` | **FLOAT_MULT** | `(unique, 0x10000311, 4)` | `(unique, 0x1000030d, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x581148` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 601 | `0x581148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x581148` | **FLOAT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x10000311, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 603 | `0x581148` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x581152` | **INT2FLOAT** | `(unique, 0x100002f5, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 605 | `0x581158` | **FLOAT_MULT** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002f5, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 606 | `0x58115e` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002ed, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x581164` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 608 | `0x581164` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 609 | `0x581164` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 610 | `0x581164` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 611 | `0x581164` | **FLOAT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002e5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 612 | `0x581164` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x58116b` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 614 | `0x58116b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x58116b` | **FLOAT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002dd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 616 | `0x58116b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x581171` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002d1, 4)` | Floating-point addition |
| 618 | `0x581171` | **INT2FLOAT** | `(unique, 0x100002d1, 4)` | `(unique, 0x10000359, 4)` | P-code operation |
| 619 | `0x581171` | **INT_ZEXT** | `(unique, 0x10000359, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 620 | `0x581175` | **BRANCH** | `` | `(ram, 0x5811ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 621 | `0x581177` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 622 | `0x581177` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x581177` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000385, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x581180` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x3a4, 4)` | Integer addition |
| 625 | `0x581180` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 626 | `0x581191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x7d00, 4)` | Direct function call |
| 627 | `0x581191` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x581191` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x581191` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x581191` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x581191` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x581191` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x581191` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x581191` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x581191` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x581191` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x581191` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x581191` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x581191` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x581191` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x581191` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x581191` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x581191` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x581191` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x581196` | **INT2FLOAT** | `(unique, 0x1000033d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 646 | `0x5811a1` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(unique, 0x1000033d, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 647 | `0x5811aa` | **FLOAT_MULT** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 648 | `0x5811b0` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 649 | `0x5811b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 650 | `0x5811b0` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000032d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 651 | `0x5811b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x5811ba` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 653 | `0x5811ba` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 654 | `0x5811ba` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 655 | `0x5811ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 656 | `0x5811ba` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x5811c1` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 658 | `0x5811c7` | **INT2FLOAT** | `(unique, 0x100002c9, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 659 | `0x5811cd` | **FLOAT_MULT** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002c9, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x5811d3` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002c1, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 661 | `0x5811d9` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002ad, 4)` | Floating-point addition |
| | | | | | |
| 662 | `0x5811db` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 663 | `0x5811db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 664 | `0x5811db` | **FLOAT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 665 | `0x5811db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x5811e8` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x100002a1, 4), (unique, 0x1000029d, 4)` | Floating-point addition |
| 667 | `0x5811e8` | **INT2FLOAT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000355, 4)` | P-code operation |
| 668 | `0x5811e8` | **INT_ZEXT** | `(unique, 0x10000355, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 669 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5811ec` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000315, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5811ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5811ec` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(unique, 0x10000291, 4), (unique, 0x100002cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 690 | `0x5811ef` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000295, 4), (stack, 0xff...` | Direct function call |
| 691 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5811ef` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5811ef` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5811ef` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5811ef` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5811ef` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5811ef` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5811ef` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5811f7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5811f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5811f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5811f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5811f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 727 | `0x5811fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 728 | `0x5811fb` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 729 | `0x5811fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000371, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 730 | `0x581202` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 731 | `0x581202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 732 | `0x581202` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x581208` | **INT_ADD** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffe2b, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 734 | `0x58120a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 735 | `0x581210` | **CBRANCH** | `` | `(ram, 0x580ff4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x581216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 737 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x581216` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x581216` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x581216` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x581216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x581216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x581216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x581216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x581216` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x581216` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000375, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x58121d` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 758 | `0x58121d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 759 | `0x58121d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x581225` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 761 | `0x581227` | **COPY** | `(stack, 0xfffffffffffffe3b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x58122b` | **CBRANCH** | `` | `(ram, 0x5816cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x581231` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x0, 4), (const, 0x3f7, 4)` | Integer addition |
| 764 | `0x581231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 765 | `0x581231` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x581231` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x581231` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x581231` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x581231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x581231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x581231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x581231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x581231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x581231` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x581239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 787 | `0x58123b` | **COPY** | `(stack, 0xfffffffffffffe2b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x58123f` | **CBRANCH** | `` | `(ram, 0x58168a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x581245` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe3b, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 790 | `0x581250` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffe2b, 1)` | Zero-extend integer to a larger bit-width |
| 791 | `0x581250` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x581250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2b, 1)` | `(stack, 0xfffffffffffffe2b, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 793 | `0x581256` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 794 | `0x581256` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |

---

[Next part →](pcode_2.md)