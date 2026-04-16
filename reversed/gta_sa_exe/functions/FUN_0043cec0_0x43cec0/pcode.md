# P-code Listing: `FUN_0043cec0`

> **Function:** `FUN_0043cec0` | **Entry:** `0x43cec0` | **Total ops:** 544

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00588b60` | `0x588b60` | — | [method.md](../FUN_00588b60_0x588b60/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43cec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x43ceca` | **CBRANCH** | `` | `(ram, 0x43d1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43cee1` | **BRANCHIND** | `` | `(ram, 0x96a704, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x43cef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a4a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x43cefa` | **CBRANCH** | `` | `(ram, 0x43cf0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x43cefc` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96a6e0, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x43cefe` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100002d9, 4), (const, 0xbb8, 4)` | Unsigned integer less-than (<) |
| 7 | `0x43cefe` | **CAST** | `(unique, 0x100002d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x43cf03` | **CBRANCH** | `` | `(ram, 0x43cf2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x43cf05` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100002dd, 4), (const, 0x2af8, 4)` | Unsigned integer less-than (<) |
| 10 | `0x43cf05` | **CAST** | `(unique, 0x100002dd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x43cf0a` | **BRANCH** | `` | `(ram, 0x43cf13, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x43cf0c` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96a6e0, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x43cf0e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100002d5, 4), (const, 0x1f40, 4)` | Unsigned integer less-than (<) |
| 14 | `0x43cf0e` | **CAST** | `(unique, 0x100002d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43cf13` | **CBRANCH** | `` | `(ram, 0x43cf2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43cf13` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x43cf1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x43cf1c` | **CBRANCH** | `` | `(ram, 0x43cf2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x43cf26` | **CALL** | `` | `(ram, 0x69f2b0, 8), (ram, 0x96a6d0, 4), (const, 0xbb8, 4)...` | Direct function call |
| 20 | `0x43cf26` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43cf26` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43cf26` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43cf26` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43cf26` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43cf26` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43cf26` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43cf26` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43cf26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43cf26` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43cf26` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43cf26` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43cf26` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1), (ram, 0x969a4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x43cf2e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x43cf30` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 47 | `0x43cf30` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x43cf30` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43cf30` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43cf30` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43cf30` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43cf30` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43cf30` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43cf30` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43cf30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43cf30` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43cf30` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43cf30` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43cf30` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x43cf39` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 61 | `0x43cf39` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43cf39` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43cf39` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43cf39` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43cf39` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43cf39` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43cf39` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x43cf39` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x43cf39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x43cf39` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43cf39` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43cf39` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43cf39` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x43cf3e` | **INT2FLOAT** | `(unique, 0x100001e8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 75 | `0x43cf47` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e8, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x43cf51` | **INT2FLOAT** | `(unique, 0x100001fc, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 77 | `0x43cf57` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001fc, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x43cf5d` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x43cf66` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001f4, 4), (unique, 0x1...` | Direct function call |
| 80 | `0x43cf66` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43cf66` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43cf66` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43cf66` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43cf66` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43cf66` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43cf66` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43cf66` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43cf66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43cf66` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43cf66` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43cf66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43cf66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x43cf6d` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 94 | `0x43cf6d` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43cf6d` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43cf6d` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43cf6d` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43cf6d` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43cf6d` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43cf6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43cf6d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43cf6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43cf6d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43cf6d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43cf6d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x43cf6d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x43cf74` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 108 | `0x43cf74` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43cf74` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43cf74` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43cf74` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43cf74` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43cf74` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43cf74` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43cf74` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43cf74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43cf74` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43cf74` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x43cf74` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x43cf74` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x43cf7b` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 122 | `0x43cf7b` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43cf7b` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43cf7b` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43cf7b` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43cf7b` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43cf7b` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43cf7b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43cf7b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43cf7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43cf7b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43cf7b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43cf7b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43cf7b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x43cf80` | **INT2FLOAT** | `(unique, 0x10000210, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 136 | `0x43cf89` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x10000210, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x43cf8f` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x43cf98` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x10000208, 4)` | Direct function call |
| 139 | `0x43cf98` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x43cf98` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43cf98` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43cf98` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43cf98` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43cf98` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43cf98` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43cf98` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43cf98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43cf98` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43cf98` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43cf98` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43cf98` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x43cf9f` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 153 | `0x43cf9f` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43cf9f` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43cf9f` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43cf9f` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x43cf9f` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43cf9f` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43cf9f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43cf9f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43cf9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43cf9f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43cf9f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x43cf9f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x43cf9f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x43cfb6` | **CALL** | `(unique, 0x100002e1, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 167 | `0x43cfb6` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43cfb6` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43cfb6` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43cfb6` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43cfb6` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43cfb6` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43cfb6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43cfb6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43cfb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43cfb6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43cfb6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43cfb6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43cfb6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43cfb6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x43cfbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x43cfbe` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 183 | `0x43cfbe` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43cfbe` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x43cfbe` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x43cfbe` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x43cfbe` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x43cfbe` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43cfbe` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x43cfbe` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43cfbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43cfbe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43cfbe` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43cfbe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x43cfbe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x43cfc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x43cfd2` | **CALL** | `(unique, 0x100002e5, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 198 | `0x43cfd2` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x43cfd2` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43cfd2` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43cfd2` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43cfd2` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x43cfd2` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x43cfd2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43cfd2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43cfd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x43cfd2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x43cfd2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x43cfd2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x43cfd2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x43cfd2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x43cfd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x43cfda` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 214 | `0x43cfda` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x43cfda` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x43cfda` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x43cfda` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43cfda` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43cfda` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43cfda` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43cfda` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43cfda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43cfda` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43cfda` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43cfda` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43cfda` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x43cfdf` | **INT2FLOAT** | `(unique, 0x10000224, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 228 | `0x43cfea` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000224, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x43cffb` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (const, 0x43140000, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x43d005` | **CALL** | `(unique, 0x100002e9, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100002...` | Direct function call |
| 231 | `0x43d005` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x43d005` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x43d005` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x43d005` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x43d005` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x43d005` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x43d005` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43d005` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43d005` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43d005` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43d005` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43d005` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43d005` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43d005` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x43d00a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 246 | `0x43d013` | **CALL** | `(unique, 0x100002f3, 10)` | `(ram, 0x588b60, 8), (const, 0x1, 4), (unique, 0xa900, 4)` | Direct function call |
| 247 | `0x43d013` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x43d013` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x43d013` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x43d013` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43d013` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43d013` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43d013` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43d013` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x43d013` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x43d013` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43d013` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x43d013` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43d013` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43d013` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x43d018` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 262 | `0x43d01c` | **INT2FLOAT** | `(unique, 0x10000244, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 263 | `0x43d029` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000244, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x43d035` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x43140000, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x43d039` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x1000022c, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x43d047` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000230, 4)` | Floating-point addition |
| | | | | | |
| 267 | `0x43d04e` | **CALL** | `(unique, 0x100002fd, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100002...` | Direct function call |
| 268 | `0x43d04e` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43d04e` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43d04e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43d04e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43d04e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43d04e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x43d04e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43d04e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43d04e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x43d04e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x43d04e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x43d04e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x43d04e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x43d04e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x43d04e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x43d053` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 284 | `0x43d05c` | **CALL** | `(unique, 0x10000307, 10)` | `(ram, 0x588b60, 8), (const, 0x1, 4), (unique, 0xa900, 4)` | Direct function call |
| 285 | `0x43d05c` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43d05c` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43d05c` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43d05c` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x43d05c` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43d05c` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x43d05c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43d05c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x43d05c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43d05c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43d05c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43d05c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43d05c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43d05c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43d05c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000307, 10)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x43d061` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 301 | `0x43d06d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x43d06f` | **CBRANCH** | `` | `(ram, 0x43d095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x43d071` | **INT2FLOAT** | `(unique, 0x10000269, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 304 | `0x43d077` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000269, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x43d07d` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x1000024d, 4), (const, 0x42900000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x43d087` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000251, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x43d08d` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x43d095` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x43d095` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x43d09a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0x96a6e8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 311 | `0x43d09c` | **CBRANCH** | `` | `(ram, 0x43d12d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x43d0ae` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x96a6e8, 4), (ram, 0xb7cb84, 4)` | Integer subtraction |
| | | | | | |
| 313 | `0x43d0b0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x96a6e0, 4)` | Integer addition |
| | | | | | |
| 314 | `0x43d0bc` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x43d0bc` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xea60, 4)` | Unsigned integer division |
| 316 | `0x43d0bc` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0xea60, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 317 | `0x43d0c7` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100001ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 318 | `0x43d0c7` | **INT_DIV** | `(unique, 0x100001ce, 8)` | `(unique, 0x6fd00, 8), (const, 0x3e8, 8)` | Unsigned integer division |
| | | | | | |
| 319 | `0x43d0d6` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100002ad, 4), (unique, 0x1...` | Direct function call |
| 320 | `0x43d0d6` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x43d0d6` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x43d0d6` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x43d0d6` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x43d0d6` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x43d0d6` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x43d0d6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x43d0d6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x43d0d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x43d0d6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x43d0d6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x43d0d6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x43d0d6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x43d0d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x43d0d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x43d0d6` | **COPY** | `(unique, 0x100002a9, 4)` | `(const, 0x859510, 4)` | Direct copy/assignment of a value |
| 336 | `0x43d0d6` | **PTRSUB** | `(unique, 0x100002ad, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x43d0e5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100002b1, 4), (unique, 0x1...` | Direct function call |
| 338 | `0x43d0e5` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x43d0e5` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x43d0e5` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x43d0e5` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x43d0e5` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x43d0e5` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x43d0e5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x43d0e5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x43d0e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x43d0e5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x43d0e5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43d0e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x43d0e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x43d0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x43d0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x43d0e5` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x43d0e5` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x43d0f4` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xfa0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 356 | `0x43d0f4` | **CBRANCH** | `` | `(ram, 0x43d0ff, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x43d0f6` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1, 1)` | Bitwise AND |
| 358 | `0x43d0f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 359 | `0x43d0fd` | **CBRANCH** | `` | `(ram, 0x43d12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x43d0ff` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 361 | `0x43d115` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x10000283, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x43d118` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x10000273, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 363 | `0x43d11e` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000277, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x43d125` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000027b, 4), (stack, 0xff...` | Direct function call |
| 365 | `0x43d125` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x43d125` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x43d125` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x43d125` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43d125` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43d125` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x43d125` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x43d125` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43d125` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43d125` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43d125` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43d125` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43d125` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x43d125` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x43d125` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x43d125` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x43d12d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x43d12d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x43d12d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x43d134` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 397 | `0x43d134` | **CAST** | `(unique, 0x10000311, 4)` | `(ram, 0x96a6ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x43d136` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 399 | `0x43d139` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 400 | `0x43d13a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x96a6ec, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x43d147` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100002b5, 4), (unique, 0x1...` | Direct function call |
| 402 | `0x43d147` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43d147` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43d147` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x43d147` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43d147` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x43d147` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43d147` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x43d147` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x43d147` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x43d147` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x43d147` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43d147` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x43d147` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x43d147` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x43d147` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x43d147` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x43d156` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100002b9, 4), (unique, 0x1...` | Direct function call |
| 419 | `0x43d156` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x43d156` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43d156` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x43d156` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43d156` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x43d156` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x43d156` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x43d156` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x43d156` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x43d156` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x43d156` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43d156` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x43d156` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x43d156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x43d156` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x43d156` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x43d15b` | **INT2FLOAT** | `(unique, 0x1000029b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 436 | `0x43d16e` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000029b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x43d177` | **FLOAT_MULT** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x43d17d` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000028f, 4)` | Floating-point subtraction |
| | | | | | |
| 439 | `0x43d184` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000293, 4), (stack, 0xff...` | Direct function call |
| 440 | `0x43d184` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x43d184` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x43d184` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x43d184` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x43d184` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x43d184` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x43d184` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x43d184` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x43d184` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x43d184` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x43d184` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x43d184` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x43d184` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x43d184` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x43d18f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 455 | `0x43d18f` | **COPY** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1)` | Direct copy/assignment of a value |
| 456 | `0x43d18f` | **COPY** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4)` | Direct copy/assignment of a value |
| 457 | `0x43d18f` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 458 | `0x43d18f` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 459 | `0x43d18f` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 460 | `0x43d18f` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 461 | `0x43d18f` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 462 | `0x43d18f` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 463 | `0x43d18f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 464 | `0x43d18f` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 465 | `0x43d18f` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 466 | `0x43d18f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 467 | `0x43d18f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x43d195` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a4a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x43d197` | **CBRANCH** | `` | `(ram, 0x43d1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x43d19e` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x96a6e0, 4)` | Integer subtraction |
| | | | | | |
| 471 | `0x43d1a4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100002d1, 4), (const, 0x1388, 4)` | Unsigned integer less-than (<) |
| 472 | `0x43d1a4` | **CAST** | `(unique, 0x100002d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x43d1a9` | **CBRANCH** | `` | `(ram, 0x43d1ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x43d1bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100002a1, 4), (const, 0xbb...` | Direct function call |
| 475 | `0x43d1bc` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x43d1bc` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x43d1bc` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43d1bc` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43d1bc` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x43d1bc` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x43d1bc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x43d1bc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x43d1bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x43d1bc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x43d1bc` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x43d1bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x43d1bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x43d1bc` | **COPY** | `(unique, 0x100002a1, 4)` | `(const, 0x859500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x43d1c2` | **CALL** | `` | `(ram, 0x69f2b0, 8), (register, 0x0, 4)` | Direct function call |
| 490 | `0x43d1c2` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x43d1c2` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x43d1c2` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x43d1c2` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x43d1c2` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x43d1c2` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x43d1c2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x43d1c2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x43d1c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x43d1c2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x43d1c2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x43d1c2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x43d1c2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1), (ram, 0x969a4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2), (ram, 0x96a704, 2...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x43d1ca` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x43d1cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 517 | `0x43d1cd` | **COPY** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1)` | Direct copy/assignment of a value |
| 518 | `0x43d1cd` | **COPY** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4)` | Direct copy/assignment of a value |
| 519 | `0x43d1cd` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 520 | `0x43d1cd` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 521 | `0x43d1cd` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 522 | `0x43d1cd` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 523 | `0x43d1cd` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 524 | `0x43d1cd` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 525 | `0x43d1cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 526 | `0x43d1cd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 527 | `0x43d1cd` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 528 | `0x43d1cd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 529 | `0x43d1cd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 530 | `0x43d1cd` | **COPY** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1)` | Direct copy/assignment of a value |
| 531 | `0x43d1cd` | **COPY** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4)` | Direct copy/assignment of a value |
| 532 | `0x43d1cd` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4)` | Direct copy/assignment of a value |
| 533 | `0x43d1cd` | **COPY** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4)` | Direct copy/assignment of a value |
| 534 | `0x43d1cd` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 535 | `0x43d1cd` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 536 | `0x43d1cd` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 537 | `0x43d1cd` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 538 | `0x43d1cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 539 | `0x43d1cd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 540 | `0x43d1cd` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 541 | `0x43d1cd` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 542 | `0x43d1cd` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 543 | `0x43d1cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |