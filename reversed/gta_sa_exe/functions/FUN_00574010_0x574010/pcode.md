# P-code Listing: `FUN_00574010`

> **Function:** `FUN_00574010` | **Entry:** `0x574010` | **Total ops:** 278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00573ee0` | `0x573ee0` | — | [method.md](../FUN_00573ee0_0x573ee0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a5e0` | `0x71a5e0` | — | [method.md](../FUN_0071a5e0_0x71a5e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57401b` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x57401b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57401b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57401b` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x574022` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x574022` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x574022` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x574022` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x574029` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x574029` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x574029` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x574029` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x57402e` | **INT2FLOAT** | `(unique, 0x100001de, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 13 | `0x574037` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001de, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x57403d` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x43d70000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x574046` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x100001d6, 4)` | Direct function call |
| 16 | `0x574046` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x574046` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x574046` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x57404d` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x57404d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57404d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57404d` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x574057` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x574061` | **CALL** | `(unique, 0x100002a4, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 25 | `0x574061` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x574061` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x574061` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x574061` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x574066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x574069` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x574069` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x574069` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x574069` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x574070` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 35 | `0x574070` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x574070` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x574070` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x574082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x574084` | **CBRANCH** | `` | `(ram, 0x574090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x574086` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x57408e` | **BRANCH** | `` | `(ram, 0x5740a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x574090` | **INT2FLOAT** | `(unique, 0x100001ea, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 43 | `0x574096` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001ea, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x5740a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 45 | `0x5740a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5740aa` | **CBRANCH** | `` | `(ram, 0x5740b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5740ac` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f0f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5740b4` | **BRANCH** | `` | `(ram, 0x5740c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x5740b6` | **INT2FLOAT** | `(unique, 0x100001f6, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 50 | `0x5740bc` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001f6, 4), (const, 0x3a656042, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5740c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5740d0` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 53 | `0x5740d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5740d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5740d0` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5740d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5740de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5740e0` | **CBRANCH** | `` | `(ram, 0x5740ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5740e2` | **COPY** | `(unique, 0x100001fa, 4)` | `(const, 0x43250000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5740e8` | **BRANCH** | `` | `(ram, 0x5740f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x5740ea` | **INT2FLOAT** | `(unique, 0x10000212, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 62 | `0x5740f0` | **FLOAT_MULT** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000212, 4), (const, 0x3ebc9249, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x5740f6` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5740fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x574100` | **CBRANCH** | `` | `(ram, 0x57410a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x574102` | **COPY** | `(unique, 0x10000216, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x574108` | **BRANCH** | `` | `(ram, 0x574116, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x57410a` | **INT2FLOAT** | `(unique, 0x1000022e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 69 | `0x574110` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x1000022e, 4), (const, 0x3e180000, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x574116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 71 | `0x574116` | **MULTIEQUAL** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000216, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x574118` | **CBRANCH** | `` | `(ram, 0x574122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x57411a` | **COPY** | `(unique, 0x10000232, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x574120` | **BRANCH** | `` | `(ram, 0x57412e, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x574122` | **INT2FLOAT** | `(unique, 0x10000242, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 76 | `0x574128` | **FLOAT_MULT** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000242, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x57412e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 78 | `0x57412e` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x574133` | **CBRANCH** | `` | `(ram, 0x57413d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x574135` | **COPY** | `(unique, 0x10000246, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x57413b` | **BRANCH** | `` | `(ram, 0x574149, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x57413d` | **INT2FLOAT** | `(unique, 0x10000256, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 83 | `0x574143` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000256, 4), (const, 0x3e180000, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x574149` | **MULTIEQUAL** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x57415a` | **INT2FLOAT** | `(unique, 0x10000222, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 86 | `0x574166` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000222, 4), (unique, 0x1000021a, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x57416e` | **INT2FLOAT** | `(unique, 0x10000206, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 88 | `0x574174` | **FLOAT_SUB** | `(unique, 0x10000202, 4)` | `(unique, 0x10000206, 4), (unique, 0x100001fe, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x57417c` | **CALL** | `(unique, 0x100002a8, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 90 | `0x57417c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57417c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x57417c` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57417c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57417c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000024a, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57417c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000202, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57417c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000021e, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57417c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000236, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57417c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x574181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x57418c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x574193` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 102 | `0x574193` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x574193` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x574193` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x574193` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x574193` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x574193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x574193` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x574193` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x574198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x57419e` | **CBRANCH** | `` | `(ram, 0x5741aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x5741a0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x43070000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5741a8` | **BRANCH** | `` | `(ram, 0x5741ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x5741aa` | **INT2FLOAT** | `(unique, 0x10000262, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 115 | `0x5741b0` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000262, 4), (const, 0x3e9a4925, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x5741ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 117 | `0x5741ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5741c4` | **CBRANCH** | `` | `(ram, 0x5741d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x5741c6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5741ce` | **BRANCH** | `` | `(ram, 0x5741e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x5741d0` | **INT2FLOAT** | `(unique, 0x1000026e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 122 | `0x5741d6` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000026e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x5741e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x5741ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x4, 4)` | Direct function call |
| 125 | `0x5741ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5741ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5741ea` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5741ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5741ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5741ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5741ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5741ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5741fa` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x71a5e0, 8), (register, 0x18, 4), (stack, 0xffffff...` | Direct function call |
| 134 | `0x5741fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5741fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5741fa` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5741fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5741fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5741fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5741fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5741fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x574211` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 143 | `0x574211` | **CBRANCH** | `` | `(ram, 0x574252, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x574247` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 145 | `0x574247` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x574247` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x574247` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x574247` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x574247` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x574247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x574247` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x574247` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x574250` | **BRANCH** | `` | `(ram, 0x57426f, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x57426a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 155 | `0x57426a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57426a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57426a` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57426a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57426a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57426a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57426a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57426a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x57426f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x57426f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x57426f` | **MULTIEQUAL** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (ram, 0xc1b362, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x57426f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x57426f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x57426f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x57426f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x57426f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x574279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x4, 4)` | Direct function call |
| 172 | `0x574279` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x574279` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x574279` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x574279` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x574279` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x574279` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x574279` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x574279` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x574285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1b362, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x574287` | **CBRANCH** | `` | `(ram, 0x5742df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x57428f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000290, 4), (stack, 0x4, 4)` | Direct function call |
| 183 | `0x57428f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57428f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57428f` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57428f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57428f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57428f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57428f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57428f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57428f` | **COPY** | `(unique, 0x10000290, 4)` | `(const, 0x86527c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x574297` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x574299` | **CBRANCH** | `` | `(ram, 0x5742d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5742a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x1000028c, 4), (stack, 0x4, 4)` | Direct function call |
| 195 | `0x5742a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5742a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5742a1` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5742a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5742a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5742a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5742a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5742a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5742a1` | **COPY** | `(unique, 0x1000028c, 4)` | `(const, 0x865274, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5742a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x5742ab` | **CBRANCH** | `` | `(ram, 0x5742d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5742b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000288, 4), (stack, 0x4, 4)` | Direct function call |
| 207 | `0x5742b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5742b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5742b3` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5742b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5742b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5742b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5742b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5742b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5742b3` | **COPY** | `(unique, 0x10000288, 4)` | `(const, 0x86526c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5742bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x5742bd` | **CBRANCH** | `` | `(ram, 0x5742d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5742c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x10000284, 4), (stack, 0x4, 4)` | Direct function call |
| 219 | `0x5742c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5742c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5742c5` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5742c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5742c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5742c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5742c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5742c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5742c5` | **COPY** | `(unique, 0x10000284, 4)` | `(const, 0x865264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5742cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x5742cf` | **CBRANCH** | `` | `(ram, 0x5742df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x5742d1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5742d1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5742d1` | **MULTIEQUAL** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (ram, 0xc1b362, 1), (ram, 0xc1b362, 1...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5742d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5742d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5742d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5742d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5742d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x5742d7` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000294, 4), (register, 0...` | Direct function call |
| 239 | `0x5742d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5742d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5742d7` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5742d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5742d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5742d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5742d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5742d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5742d7` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0xc1b36c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x5742df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 249 | `0x5742df` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5742df` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5742df` | **MULTIEQUAL** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (ram, 0xc1b362, 1), (ram, 0xc1b362, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5742df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5742df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5742df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5742df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5742df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5742e9` | **CBRANCH** | `` | `(ram, 0x5742f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x5742eb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x5742f3` | **BRANCH** | `` | `(ram, 0x574305, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x5742f5` | **INT2FLOAT** | `(unique, 0x1000027e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 261 | `0x5742fb` | **FLOAT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x1000027e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x574305` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100002ac, 4)` | P-code operation |
| 263 | `0x574305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x574305` | **CAST** | `(unique, 0x100002ac, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x574313` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffe4, 4), (uniq...` | Direct function call |
| 266 | `0x574313` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x574313` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x574313` | **INDIRECT** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x574313` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x574313` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x574313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x574313` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x574313` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x574320` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x574320` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 276 | `0x574320` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 277 | `0x574320` | **COPY** | `(ram, 0xc1b362, 1)` | `(ram, 0xc1b362, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |