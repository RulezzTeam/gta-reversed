# P-code Listing: `FUN_005893b0`

> **Function:** `FUN_005893b0` | **Entry:** `0x5893b0` | **Total ops:** 285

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
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5893b0` | **COPY** | `(unique, 0x1000026b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5893b7` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2 | `0x5893b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5893b7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5893b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5893be` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x5893c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 7 | `0x5893c1` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 8 | `0x5893c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9 | `0x5893c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5893c8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 11 | `0x5893c8` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 12 | `0x5893c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x5893c8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5893d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 15 | `0x5893d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5893d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5893d3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5893d3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5893d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5893da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 21 | `0x5893da` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5893da` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5893da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5893da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5893da` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5893df` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x5893df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5893df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5893e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 30 | `0x5893e9` | **CBRANCH** | `` | `(ram, 0x58947b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5893f4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3e7, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 32 | `0x5893f4` | **CBRANCH** | `` | `(ram, 0x58947b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5893fa` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x1000026b, 4), (const, 0x718, 4)` | Integer addition |
| 34 | `0x5893fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5893fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x5893fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x589401` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x589404` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x1000026b, 4)` | Integer addition |
| | | | | | |
| 39 | `0x589407` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x6c00, 4), (const, 0x5a0, 4)` | Integer addition |
| 40 | `0x589407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x589407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 42 | `0x589407` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x58940e` | **CBRANCH** | `` | `(ram, 0x589461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x589410` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x6c00, 4), (const, 0x5a8, 4)` | Integer addition |
| 45 | `0x589410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x589410` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x589418` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x589421` | **INT_SDIV** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 49 | `0x589431` | **COPY** | `(register, 0x4, 4)` | `(const, 0x270f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x589436` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001ec, 4), (const, 0x2710, 4)` | Signed integer less-than (<) |
| 51 | `0x589436` | **CBRANCH** | `` | `(ram, 0x58943a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x589436` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x589438` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x100001ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x58943a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x589441` | **INT_SDIV** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 56 | `0x58944d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x58944d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f8, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x589457` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000252, 4), (unique, 0x1...` | Direct function call |
| 59 | `0x589457` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x589457` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x589457` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x589457` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x589457` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x589457` | **COPY** | `(unique, 0x1000024e, 4)` | `(const, 0x866bbc, 4)` | Direct copy/assignment of a value |
| 65 | `0x589457` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x58945f` | **BRANCH** | `` | `(ram, 0x58948e, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x589461` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x6c00, 4), (const, 0x5a8, 4)` | Integer addition |
| 68 | `0x589461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x589461` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x589469` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x589470` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x270f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 72 | `0x589470` | **CBRANCH** | `` | `(ram, 0x589477, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x589472` | **COPY** | `(register, 0x0, 4)` | `(const, 0x270f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x589486` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000256, 4), (unique, 0x1...` | Direct function call |
| 75 | `0x589486` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x589486` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x589486` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x589486` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x589486` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x589486` | **PTRSUB** | `(unique, 0x1000024a, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x589486` | **PTRSUB** | `(unique, 0x10000256, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x58948e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x58948e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x58948e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x58948e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x58948e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x589498` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000025a, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x589498` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x589498` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x589498` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x589498` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x589498` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x589498` | **PTRSUB** | `(unique, 0x1000025a, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x589498` | **PTRSUB** | `(unique, 0x1000025e, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x5894a1` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 96 | `0x5894a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5894a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5894a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5894a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5894a1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x5894a6` | **INT2FLOAT** | `(unique, 0x10000216, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 102 | `0x5894af` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000216, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x5894b5` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(unique, 0x1000020a, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5894bf` | **INT2FLOAT** | `(unique, 0x1000022a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 105 | `0x5894c5` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000022a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x5894cb` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x5894d4` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000222, 4), (unique, 0x1...` | Direct function call |
| 108 | `0x5894d4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5894d4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5894d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5894d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5894d4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x5894db` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 114 | `0x5894db` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5894db` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5894db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5894db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5894db` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5894e0` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 120 | `0x5894e9` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000023e, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x5894ef` | **FLOAT_MULT** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x5894f8` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000236, 4)` | Direct function call |
| 123 | `0x5894f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5894f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5894f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5894f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5894f8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5894ff` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 129 | `0x5894ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5894ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5894ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5894ff` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5894ff` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x589506` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 135 | `0x589506` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x589506` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x589506` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x589506` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x589506` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x58951d` | **CALL** | `(unique, 0x10000297, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 141 | `0x58951d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58951d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58951d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58951d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58951d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58951d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x589522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x589525` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 149 | `0x589525` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x589525` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x589525` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x589525` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x589525` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x58952c` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 155 | `0x58952c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58952c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58952c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58952c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58952c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x589531` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x1000026b, 4), (const, 0x718, 4)` | Integer addition |
| 161 | `0x589531` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x589531` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x589531` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x589538` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 165 | `0x58953b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a8, 4)` | Integer addition |
| 166 | `0x58953b` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000026b, 4)` | Integer addition |
| 167 | `0x58953b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 168 | `0x58953b` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 169 | `0x58953b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x589549` | **INT2FLOAT** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 171 | `0x589553` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015f, 4), (const, 0x461c3c00, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 172 | `0x58955a` | **CBRANCH** | `` | `(ram, 0x589640, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x589560` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015f, 4), (const, 0x461c3c00, 4)` | Floating-point inequality comparison |
| | | | | | |
| 174 | `0x58956b` | **CBRANCH** | `` | `(ram, 0x589642, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x589571` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d1f0, 8)` | Direct function call |
| 176 | `0x589571` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x589571` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x589571` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x589571` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x589571` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x589576` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x589578` | **CBRANCH** | `` | `(ram, 0x589642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x58957e` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000026b, 4), (const, 0x718, 4)` | Integer addition |
| 184 | `0x58957e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x58957e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 186 | `0x58957e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x589585` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 188 | `0x589588` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 189 | `0x589588` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000026b, 4)` | Integer addition |
| 190 | `0x589588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 191 | `0x589588` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x58958f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x589591` | **CBRANCH** | `` | `(ram, 0x589642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x589597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x58959a` | **CBRANCH** | `` | `(ram, 0x589642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5895a3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 197 | `0x5895a3` | **CBRANCH** | `` | `(ram, 0x5895ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x5895a8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 199 | `0x5895a8` | **CBRANCH** | `` | `(ram, 0x589642, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5895ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x5895b1` | **CBRANCH** | `` | `(ram, 0x589642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x5895ba` | **CALL** | `(unique, 0x100002ab, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 203 | `0x5895ba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5895ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5895ba` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5895ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5895ba` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5895ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5895bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x5895c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x5895c7` | **CBRANCH** | `` | `(ram, 0x589642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5895c9` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x1000026b, 4), (const, 0x718, 4)` | Integer addition |
| 213 | `0x5895c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x5895c9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 215 | `0x5895c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5895d0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 217 | `0x5895d3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 218 | `0x5895d3` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x7a00, 4), (unique, 0x1000026b, 4)` | Integer addition |
| 219 | `0x5895d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 220 | `0x5895d3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x5895dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 222 | `0x5895dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5895dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5895dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5895dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5895dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5895e2` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 228 | `0x5895e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x5895e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5895eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 231 | `0x5895eb` | **CBRANCH** | `` | `(ram, 0x589642, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x5895f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 233 | `0x5895f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5895f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5895f1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5895f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5895f1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x5895fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x589603` | **CALL** | `(unique, 0x100002bb, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 240 | `0x589603` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x589603` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x589603` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x589603` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x589603` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x589603` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x589608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x58960b` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 248 | `0x58960b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58960b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58960b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58960b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58960b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x589610` | **INT2FLOAT** | `(unique, 0x100001cb, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 254 | `0x589623` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 255 | `0x58962a` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100001cf, 4), (unique, 0x1...` | Direct function call |
| 256 | `0x58962a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58962a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58962a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58962a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58962a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58962a` | **PTRSUB** | `(unique, 0x10000262, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x589634` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 263 | `0x589634` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x589634` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x589634` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x589634` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x589634` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x58963f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 269 | `0x58963f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 270 | `0x58963f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x589642` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x589642` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x589642` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x18, 4), (stack, 0x4, 4), (stack, 0x4, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x589642` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x589642` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x589644` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 277 | `0x589644` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x589644` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x589644` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x589644` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x589644` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x58964f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x58964f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 284 | `0x58964f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |