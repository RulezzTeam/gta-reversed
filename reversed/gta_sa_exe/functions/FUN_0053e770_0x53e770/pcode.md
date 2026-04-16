# P-code Listing: `FUN_0053e770`

> **Function:** `FUN_0053e770` | **Entry:** `0x53e770` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ff420` | `0x6ff420` | — | [method.md](../FUN_006ff420_0x6ff420/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |
| `FUN_00727260` | `0x727260` | — | [method.md](../FUN_00727260_0x727260/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00719800` | `0x719800` | — | [method.md](../FUN_00719800_0x719800/method.md) | No |
| `FUN_00541dd0` | `0x541dd0` | — | [method.md](../FUN_00541dd0_0x541dd0/method.md) | No |
| `FUN_0057b440` | `0x57b440` | — | [method.md](../FUN_0057b440_0x57b440/method.md) | No |
| `FUN_00507750` | `0x507750` | — | [method.md](../FUN_00507750_0x507750/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0072fc70` | `0x72fc70` | — | [method.md](../FUN_0072fc70_0x72fc70/method.md) | No |
| `FUN_007328c0` | `0x7328c0` | — | [method.md](../FUN_007328c0_0x7328c0/method.md) | No |
| `FUN_007ee340` | `0x7ee340` | — | [method.md](../FUN_007ee340_0x7ee340/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |
| `FUN_0057c290` | `0x57c290` | — | [method.md](../FUN_0057c290_0x57c290/method.md) | No |
| `FUN_00744ae0` | `0x744ae0` | — | [method.md](../FUN_00744ae0_0x744ae0/method.md) | No |
| `FUN_0053e600` | `0x53e600` | — | [method.md](../FUN_0053e600_0x53e600/method.md) | No |
| `FUN_0058d490` | `0x58d490` | — | [method.md](../FUN_0058d490_0x58d490/method.md) | No |
| `FUN_0069efc0` | `0x69efc0` | — | [method.md](../FUN_0069efc0_0x69efc0/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |
| `FUN_005a87f0` | `0x5a87f0` | — | [method.md](../FUN_005a87f0_0x5a87f0/method.md) | No |
| `FUN_00532260` | `0x532260` | — | [method.md](../FUN_00532260_0x532260/method.md) | No |
| `FUN_00734640` | `0x734640` | — | [method.md](../FUN_00734640_0x734640/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `thunk_FUN_00745240` | `0x619440` | — | [method.md](../thunk_FUN_00745240_0x619440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e770` | **CALL** | `` | `(ram, 0x6ff420, 8)` | Direct function call |
| 1 | `0x53e770` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53e770` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53e770` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53e770` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53e770` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53e770` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53e770` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x53e777` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 9 | `0x53e777` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53e777` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53e777` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53e777` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53e777` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53e777` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53e777` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x53e77c` | **CALL** | `` | `(ram, 0x727260, 8)` | Direct function call |
| 17 | `0x53e77c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53e77c` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53e77c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53e77c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53e77c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53e77c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53e77c` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x53e781` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 25 | `0x53e781` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53e781` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53e781` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53e781` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53e781` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53e781` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53e781` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x53e786` | **CALL** | `` | `(ram, 0x719800, 8)` | Direct function call |
| 33 | `0x53e786` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53e786` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53e786` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53e786` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53e786` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53e786` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53e786` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x53e78b` | **CALL** | `` | `(ram, 0x541dd0, 8)` | Direct function call |
| 41 | `0x53e78b` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53e78b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53e78b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53e78b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53e78b` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53e78b` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53e78b` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x53e795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba677b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x53e797` | **CBRANCH** | `` | `(ram, 0x53e7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x53e799` | **COPY** | `(ram, 0xba67a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x53e7a0` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x53e7a5` | **CALL** | `` | `(ram, 0x57b440, 8)` | Direct function call |
| 53 | `0x53e7a5` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53e7a5` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53e7a5` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53e7a5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53e7a5` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53e7a5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53e7a5` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x53e7af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x53e7b1` | **CBRANCH** | `` | `(ram, 0x53e890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x53e7bc` | **CALL** | `` | `(ram, 0x507750, 8)` | Direct function call |
| 63 | `0x53e7bc` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53e7bc` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53e7bc` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53e7bc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53e7bc` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53e7bc` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53e7bc` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x53e7c1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d5038, 4)` | P-code operation |
| | | | | | |
| 71 | `0x53e7c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c0efa35, 4)` | P-code operation |
| 72 | `0x53e7c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x53e7d4` | **CALLOTHER** | `(unique, 0x1000011b, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 74 | `0x53e7d4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000011b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x53e7de` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 76 | `0x53e7e4` | **CALL** | `` | `(ram, 0x72fc70, 8), (ram, 0xc1703c, 4), (const, 0x0, 4), ...` | Direct function call |
| 77 | `0x53e7e4` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53e7e4` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53e7e4` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53e7e4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53e7e4` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53e7e4` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53e7e4` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x53e7f0` | **CALL** | `` | `(ram, 0x7328c0, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 85 | `0x53e7f0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53e7f0` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53e7f0` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53e7f0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53e7f0` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53e7f0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53e7f0` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x53e802` | **CALL** | `` | `(ram, 0x7ee340, 8), (ram, 0xc1703c, 4), (unique, 0x100001...` | Direct function call |
| 93 | `0x53e802` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53e802` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53e802` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53e802` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53e802` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53e802` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53e802` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53e802` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xb72ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x53e80e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 102 | `0x53e80e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53e80e` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53e80e` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53e80e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53e80e` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53e80e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53e80e` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x53e816` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x53e818` | **CBRANCH** | `` | `(ram, 0x53e890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x53e81a` | **CALL** | `` | `(ram, 0x734650, 8)` | Direct function call |
| 112 | `0x53e81a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53e81a` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x53e81a` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x53e81a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x53e81a` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53e81a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53e81a` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x53e824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x53e826` | **CBRANCH** | `` | `(ram, 0x53e832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x53e82d` | **CALL** | `` | `(ram, 0x57c290, 8)` | Direct function call |
| 122 | `0x53e82d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53e82d` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53e82d` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53e82d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53e82d` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53e82d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53e82d` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x53e832` | **CALL** | `` | `(ram, 0x744ae0, 8)` | Direct function call |
| 130 | `0x53e832` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53e832` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x53e832` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x53e832` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x53e832` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x53e832` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x53e832` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x53e832` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53e832` | **MULTIEQUAL** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (ram, 0xc6e97c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x53e837` | **CALL** | `` | `(ram, 0x53e600, 8)` | Direct function call |
| 145 | `0x53e837` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53e837` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53e837` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53e837` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53e837` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53e837` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x53e837` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x53e83c` | **CALL** | `` | `(ram, 0x58d490, 8)` | Direct function call |
| 153 | `0x53e83c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x53e83c` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x53e83c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x53e83c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53e83c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53e83c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x53e83c` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x53e843` | **CALL** | `` | `(ram, 0x69efc0, 8), (const, 0x0, 4)` | Direct function call |
| 161 | `0x53e843` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53e843` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x53e843` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x53e843` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x53e843` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x53e843` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x53e843` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x53e84b` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 169 | `0x53e84b` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x53e84b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53e84b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53e84b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53e84b` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53e84b` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53e84b` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x53e855` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6e97c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x53e857` | **CBRANCH** | `` | `(ram, 0x53e867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x53e85e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x53e860` | **CBRANCH** | `` | `(ram, 0x53e867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x53e862` | **CALL** | `` | `(ram, 0x5a87f0, 8)` | Direct function call |
| 181 | `0x53e862` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53e862` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53e862` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53e862` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53e862` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53e862` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53e862` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x53e867` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 189 | `0x53e867` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53e867` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x53e867` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x53e867` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x53e867` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x53e867` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x53e867` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x53e867` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x53e867` | **MULTIEQUAL** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (ram, 0xc6e97c, 1), (ram, 0xc6e97c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x53e86c` | **CALL** | `` | `(ram, 0x532260, 8)` | Direct function call |
| 204 | `0x53e86c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53e86c` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53e86c` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x53e86c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x53e86c` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53e86c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53e86c` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x53e871` | **CALL** | `` | `(ram, 0x734640, 8)` | Direct function call |
| 212 | `0x53e871` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53e871` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53e871` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53e871` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53e871` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53e871` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53e871` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x53e87d` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 220 | `0x53e87d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x53e87d` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x53e87d` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x53e87d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x53e87d` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53e87d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x53e87d` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x53e888` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 228 | `0x53e888` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x53e888` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x53e888` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x53e888` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x53e888` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53e888` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x53e888` | **INDIRECT** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x53e890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 236 | `0x53e890` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 237 | `0x53e890` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x53e890` | **COPY** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1)` | Direct copy/assignment of a value |
| 239 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x53e890` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 241 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x53e890` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 243 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x53e890` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |
| 245 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x53e890` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |
| 247 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x53e890` | **COPY** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1)` | Direct copy/assignment of a value |
| 249 | `0x53e890` | **MULTIEQUAL** | `(ram, 0xc6e97c, 1)` | `(ram, 0xc6e97c, 1), (ram, 0xc6e97c, 1), (ram, 0xc6e97c, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |