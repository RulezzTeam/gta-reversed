# P-code Listing: `FUN_0053c680`

> **Function:** `FUN_0053c680` | **Entry:** `0x53c680` | **Total ops:** 369

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_005617e0` | `0x5617e0` | — | [method.md](../FUN_005617e0_0x5617e0/method.md) | No |
| `FUN_00579330` | `0x579330` | — | [method.md](../FUN_00579330_0x579330/method.md) | No |
| `FUN_00619000` | `0x619000` | — | [method.md](../FUN_00619000_0x619000/method.md) | No |
| `FUN_004093b0` | `0x4093b0` | — | [method.md](../FUN_004093b0_0x4093b0/method.md) | No |
| `FUN_0053bcf0` | `0x53bcf0` | — | [method.md](../FUN_0053bcf0_0x53bcf0/method.md) | No |
| `FUN_005601f0` | `0x5601f0` | — | [method.md](../FUN_005601f0_0x5601f0/method.md) | No |
| `FUN_00742ab0` | `0x742ab0` | — | [method.md](../FUN_00742ab0_0x742ab0/method.md) | No |
| `FUN_006cad90` | `0x6cad90` | — | [method.md](../FUN_006cad90_0x6cad90/method.md) | No |
| `FUN_00618e70` | `0x618e70` | — | [method.md](../FUN_00618e70_0x618e70/method.md) | No |
| `FUN_005d17b0` | `0x5d17b0` | — | [method.md](../FUN_005d17b0_0x5d17b0/method.md) | No |
| `FUN_006f7440` | `0x6f7440` | — | [method.md](../FUN_006f7440_0x6f7440/method.md) | No |
| `FUN_00746870` | `0x746870` | — | [method.md](../FUN_00746870_0x746870/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `FUN_0053c550` | `0x53c550` | — | [method.md](../FUN_0053c550_0x53c550/method.md) | No |
| `FUN_00561aa0` | `0x561aa0` | — | [method.md](../FUN_00561aa0_0x561aa0/method.md) | No |
| `thunk_FUN_015678d0` | `0x411e30` | — | [method.md](../thunk_FUN_015678d0_0x411e30/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |
| `FUN_00507c30` | `0x507c30` | — | [method.md](../FUN_00507c30_0x507c30/method.md) | No |
| `FUN_00506db0` | `0x506db0` | — | [method.md](../FUN_00506db0_0x506db0/method.md) | No |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |
| `FUN_00506f90` | `0x506f90` | — | [method.md](../FUN_00506f90_0x506f90/method.md) | No |
| `FUN_00506f80` | `0x506f80` | — | [method.md](../FUN_00506f80_0x506f80/method.md) | No |
| `FUN_00506fc0` | `0x506fc0` | — | [method.md](../FUN_00506fc0_0x506fc0/method.md) | No |
| `FUN_00730ac0` | `0x730ac0` | — | [method.md](../FUN_00730ac0_0x730ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| char[5] | char[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c69c` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 1 | `0x53c69c` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53c69c` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53c69c` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53c69c` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53c69c` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53c69c` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53c69c` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53c69c` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53c69c` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53c69c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x53c6a1` | **CALL** | `` | `(ram, 0x5617e0, 8)` | Direct function call |
| 12 | `0x53c6a1` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53c6a1` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53c6a1` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53c6a1` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53c6a1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x53c6ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x53c6af` | **COPY** | `(ram, 0xc0b038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x53c6b5` | **CBRANCH** | `` | `(ram, 0x53c6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x53c6c4` | **CALL** | `` | `(ram, 0x579330, 8), (unique, 0x10000170, 4), (const, 0x1,...` | Direct function call |
| 26 | `0x53c6c4` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53c6c4` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53c6c4` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53c6c4` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53c6c4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53c6c4` | **COPY** | `(unique, 0x10000170, 4)` | `(const, 0x863ab4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x53c6c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x53c6cf` | **CBRANCH** | `` | `(ram, 0x53c6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x53c6d1` | **CALL** | `` | `(ram, 0x619000, 8)` | Direct function call |
| 40 | `0x53c6d1` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53c6d1` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53c6d1` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53c6d1` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x53c6d6` | **CALL** | `` | `(ram, 0x4093b0, 8)` | Direct function call |
| 51 | `0x53c6d6` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53c6d6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53c6d6` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53c6d6` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x53c6db` | **CALL** | `` | `(ram, 0x53bcf0, 8)` | Direct function call |
| 62 | `0x53c6db` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x53c6db` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x53c6db` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x53c6db` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x53c6db` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x53c6db` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x53c6db` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (ram, 0xba679a, 1), (ram, 0xba679a, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x53c6db` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x53c6db` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53c6db` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x53c6db` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53c6db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x53c6e0` | **CALL** | `` | `(ram, 0x5601f0, 8)` | Direct function call |
| 83 | `0x53c6e0` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53c6e0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53c6e0` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53c6e0` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53c6e0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x53c6e5` | **CALL** | `` | `(ram, 0x742ab0, 8)` | Direct function call |
| 94 | `0x53c6e5` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53c6e5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53c6e5` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53c6e5` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53c6e5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x53c6ea` | **CALL** | `` | `(ram, 0x6cad90, 8)` | Direct function call |
| 105 | `0x53c6ea` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53c6ea` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53c6ea` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53c6ea` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x53c6ea` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x53c6ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x53c6f5` | **CBRANCH** | `` | `(ram, 0x53c784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x53c6fb` | **COPY** | `(ram, 0xba67a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x53c701` | **CALL** | `` | `(ram, 0x618e70, 8)` | Direct function call |
| 119 | `0x53c701` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53c701` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53c701` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53c701` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53c701` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53c701` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53c701` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53c701` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53c701` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53c701` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x53c706` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x53c70b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d17b0, 8), (unique, 0x7600, 4)` | Direct function call |
| 131 | `0x53c70b` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53c70b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53c70b` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53c70b` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53c70b` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53c70b` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53c70b` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53c70b` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53c70b` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53c70b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x53c713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x53c715` | **CBRANCH** | `` | `(ram, 0x53c71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x53c717` | **CALL** | `` | `(ram, 0x6f7440, 8)` | Direct function call |
| 144 | `0x53c717` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53c717` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53c717` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53c717` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53c717` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53c717` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53c717` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x53c717` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x53c717` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x53c71c` | **BRANCH** | `` | `(ram, 0x53c784, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x53c71f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x53c724` | **CALL** | `` | `(ram, 0x746870, 8)` | Direct function call |
| 156 | `0x53c724` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x53c724` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x53c724` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x53c724` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x53c724` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x53c724` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x53c724` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x53c724` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (ram, 0xba679a, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x53c724` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x53c724` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53c724` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x53c724` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53c724` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x53c729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x53c735` | **CBRANCH** | `` | `(ram, 0x53c73e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x53c737` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x863aac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x53c73c` | **BRANCH** | `` | `(ram, 0x53c743, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x53c73e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x863aa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x53c743` | **CALL** | `` | `(ram, 0x579330, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 183 | `0x53c743` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53c743` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53c743` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53c743` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53c743` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53c743` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53c743` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53c743` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53c743` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53c743` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x53c743` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x53c748` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 195 | `0x53c748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x53c749` | **CBRANCH** | `` | `(ram, 0x53c724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x53c753` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 198 | `0x53c753` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53c753` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53c753` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x53c753` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x53c753` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x53c753` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53c753` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53c753` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53c753` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x53c758` | **CALL** | `` | `(ram, 0x53c550, 8)` | Direct function call |
| 208 | `0x53c758` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53c758` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53c758` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x53c758` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x53c758` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53c758` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53c758` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53c758` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53c758` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x53c75d` | **CALL** | `` | `(ram, 0x561aa0, 8)` | Direct function call |
| 218 | `0x53c75d` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x53c75d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x53c75d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x53c75d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x53c75d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x53c75d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x53c75d` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53c75d` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x53c75d` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x53c762` | **CALL** | `` | `(ram, 0x5617e0, 8)` | Direct function call |
| 228 | `0x53c762` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x53c762` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x53c762` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x53c762` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x53c762` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53c762` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x53c762` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x53c762` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x53c762` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x53c767` | **COPY** | `(ram, 0xba67a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x53c76d` | **CALL** | `` | `(ram, 0x53bcf0, 8)` | Direct function call |
| 239 | `0x53c76d` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x53c76d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x53c76d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x53c76d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x53c76d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x53c76d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53c76d` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53c76d` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53c76d` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x53c772` | **COPY** | `(ram, 0xb7290c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x53c778` | **COPY** | `(ram, 0xb72910, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x53c77e` | **CALL** | `` | `(ram, 0x411e30, 8)` | Direct function call |
| 251 | `0x53c77e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x53c77e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x53c77e` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x53c77e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x53c77e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x53c77e` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x53c77e` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x53c77e` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x53c77e` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x53c784` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 261 | `0x53c784` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x53c784` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x53c784` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x53c784` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x53c784` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x53c784` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x53c784` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (ram, 0xba679a, 1), (ram, 0xba679a, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x53c784` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (ram, 0xba67a8, 1), (ram, 0xba67a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x53c784` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53c784` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x53c78e` | **CALL** | `` | `(ram, 0x507c30, 8)` | Direct function call |
| 280 | `0x53c78e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x53c78e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x53c78e` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x53c78e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x53c78e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x53c78e` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53c78e` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53c78e` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53c78e` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x53c798` | **CALL** | `` | `(ram, 0x506db0, 8)` | Direct function call |
| 290 | `0x53c798` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x53c798` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x53c798` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x53c798` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x53c798` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x53c798` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x53c798` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x53c798` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x53c798` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x53c7ab` | **CALL** | `` | `(ram, 0x506de0, 8), (ram, 0xba6798, 1)` | Direct function call |
| 300 | `0x53c7ab` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x53c7ab` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x53c7ab` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x53c7ab` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x53c7be` | **CALL** | `` | `(ram, 0x506e10, 8), (ram, 0xba6797, 1)` | Direct function call |
| 310 | `0x53c7be` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x53c7be` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x53c7be` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x53c7be` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x53c7be` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x53c7be` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x53c7be` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x53c7be` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x53c7be` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x53c7d0` | **CALL** | `` | `(ram, 0x506f90, 8), (ram, 0xba6799, 1)` | Direct function call |
| 320 | `0x53c7d0` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x53c7d0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53c7d0` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53c7d0` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x53c7e3` | **CALL** | `` | `(ram, 0x506f80, 8), (ram, 0xba6795, 1)` | Direct function call |
| 330 | `0x53c7e3` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53c7e3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x53c7e3` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x53c7e3` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x53c7f6` | **CALL** | `` | `(ram, 0x506fc0, 8), (ram, 0xba679a, 1)` | Direct function call |
| 340 | `0x53c7f6` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53c7f6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x53c7f6` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x53c7f6` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x53c7fd` | **CALL** | `` | `(ram, 0x730ac0, 8), (const, 0x1, 4)` | Direct function call |
| 350 | `0x53c7fd` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53c7fd` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x53c7fd` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x53c7fd` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x53c809` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 360 | `0x53c809` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 361 | `0x53c809` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 362 | `0x53c809` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 363 | `0x53c809` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 364 | `0x53c809` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 365 | `0x53c809` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 366 | `0x53c809` | **COPY** | `(ram, 0xba679a, 1)` | `(ram, 0xba679a, 1)` | Direct copy/assignment of a value |
| 367 | `0x53c809` | **COPY** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1)` | Direct copy/assignment of a value |
| 368 | `0x53c809` | **COPY** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |