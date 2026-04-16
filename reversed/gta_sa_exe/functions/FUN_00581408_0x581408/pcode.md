# P-code Listing: `FUN_00581408`

> **Function:** `FUN_00581408` | **Entry:** `0x581408` | **Total ops:** 604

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
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00407e3b` | `0x407e3b` | — | [method.md](../FUN_00407e3b_0x407e3b/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581231` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 1 | `0x581231` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x581231` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x581239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x58123b` | **COPY** | `(stack, 0x17, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x58123f` | **CBRANCH** | `` | `(ram, 0x58168a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x581250` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x17, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x581250` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x581250` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x581250` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x581250` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x581250` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x581250` | **MULTIEQUAL** | `(stack, 0x17, 1)` | `(register, 0x8, 1), (stack, 0x17, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x581250` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x581256` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x581256` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 27 | `0x58125c` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x58125e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x41, 4)` | Integer addition |
| 29 | `0x58125e` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 30 | `0x58125e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x58125e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x581262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x581264` | **CBRANCH** | `` | `(ram, 0x581667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x58126a` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x0, 4), (const, 0x3f8, 4)` | Integer addition |
| 35 | `0x58126a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x58126a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x581270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x581272` | **CBRANCH** | `` | `(ram, 0x581360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x581278` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4), (const, 0x415, 4)` | Integer addition |
| 40 | `0x581278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x581278` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x581278` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x58127f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x581281` | **CBRANCH** | `` | `(ram, 0x5812c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x581283` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 46 | `0x581283` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 47 | `0x581283` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 48 | `0x581283` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x58128a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x58128c` | **CBRANCH** | `` | `(ram, 0x5812c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x58129a` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab23a, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 52 | `0x5812a9` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab239, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 53 | `0x5812b4` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab238, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 54 | `0x5812bc` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x5812c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3e2, 4)` | Integer addition |
| 56 | `0x5812c1` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 57 | `0x5812c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 58 | `0x5812c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5812c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x5812cf` | **CBRANCH** | `` | `(ram, 0x5812ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5812dd` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab232, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 62 | `0x5812e7` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab231, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 63 | `0x5812f2` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab230, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 64 | `0x5812fa` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x5812ff` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 66 | `0x5812ff` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 67 | `0x5812ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 68 | `0x5812ff` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x58130c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x58130e` | **CBRANCH** | `` | `(ram, 0x581338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x581316` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25e, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 72 | `0x581320` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab25d, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 73 | `0x58132b` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25c, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 74 | `0x581333` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x58133e` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab24e, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 76 | `0x581348` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab24d, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 77 | `0x581353` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab24c, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 78 | `0x58135b` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x581360` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3e2, 4)` | Integer addition |
| 80 | `0x581360` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 81 | `0x581360` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 82 | `0x581360` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x581367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x58136e` | **CBRANCH** | `` | `(ram, 0x58139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x58137c` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab232, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 86 | `0x581386` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab231, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 87 | `0x581391` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab230, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 88 | `0x581399` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x58139b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 90 | `0x58139b` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 91 | `0x58139b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 92 | `0x58139b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5813a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x5813aa` | **CBRANCH** | `` | `(ram, 0x5813d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5813b2` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab23a, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 96 | `0x5813bc` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab239, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 97 | `0x5813c7` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab238, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 98 | `0x5813cf` | **BRANCH** | `` | `(ram, 0x5813f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5813d7` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25e, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 100 | `0x5813e1` | **INT_SUB** | `(register, 0x8, 1)` | `(ram, 0xbab25d, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 101 | `0x5813ec` | **INT_SUB** | `(register, 0x4, 1)` | `(ram, 0xbab25c, 1), (stack, 0x28, 1)` | Integer subtraction |
| | | | | | |
| 102 | `0x5813f4` | **CALL** | `` | `(ram, 0x7170c0, 8), (stack, 0xfffffffffffffff4, 1), (stac...` | Direct function call |
| 103 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5813f4` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5813f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5813f4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (register, 0x8, 1), (register, 0x8, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5813f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5813fc` | **CALL** | `` | `(ram, 0x719430, 8)` | Direct function call |
| 121 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5813fc` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5813fc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5813fc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x581403` | **CALL** | `` | `(ram, 0x407e3b, 8)` | Direct function call |
| 136 | `0x581403` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x581403` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x581403` | **COPY** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1)` | Direct copy/assignment of a value |
| 139 | `0x581403` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x581403` | **COPY** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1)` | Direct copy/assignment of a value |
| 141 | `0x581403` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x581403` | **COPY** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1)` | Direct copy/assignment of a value |
| 143 | `0x581403` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x581403` | **COPY** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1)` | Direct copy/assignment of a value |
| 145 | `0x581403` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x581403` | **COPY** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1)` | Direct copy/assignment of a value |
| 147 | `0x581403` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x581403` | **COPY** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1)` | Direct copy/assignment of a value |
| 149 | `0x581403` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x581403` | **COPY** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1)` | Direct copy/assignment of a value |
| 151 | `0x581403` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x581403` | **COPY** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1)` | Direct copy/assignment of a value |
| 153 | `0x581403` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x581403` | **COPY** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1)` | Direct copy/assignment of a value |
| 155 | `0x581403` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x581403` | **COPY** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1)` | Direct copy/assignment of a value |
| 157 | `0x581403` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x581403` | **COPY** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1)` | Direct copy/assignment of a value |
| 159 | `0x581403` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x581403` | **COPY** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1)` | Direct copy/assignment of a value |
| 161 | `0x581403` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x581403` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 163 | `0x581403` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x581403` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x581408` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x41, 4)` | Integer addition |
| 166 | `0x581408` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 167 | `0x581408` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x581408` | **SUBPIECE** | `(stack, 0x17, 1)` | `(stack, 0x14, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 169 | `0x581408` | **SUBPIECE** | `(stack, 0x27, 1)` | `(stack, 0x24, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x581408` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x58140c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x41, 4)` | Integer addition |
| 172 | `0x58140c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 173 | `0x581413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x581415` | **CBRANCH** | `` | `(ram, 0x581663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x581420` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2e4, 4)` | Integer addition |
| 176 | `0x581420` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x581420` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 178 | `0x581420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 179 | `0x581420` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x581427` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x224, 4)` | Integer addition |
| 181 | `0x581427` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x581427` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 183 | `0x581427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 184 | `0x581427` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x58143e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x7400, 4), (unique, 0x17200...` | Direct function call |
| 186 | `0x58143e` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58143e` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58143e` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58143e` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58143e` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58143e` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58143e` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58143e` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58143e` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58143e` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58143e` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58143e` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58143e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58143e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x581444` | **CALL** | `` | `(ram, 0x69de90, 8), (register, 0x0, 4)` | Direct function call |
| 201 | `0x581444` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x581444` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x581444` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x581444` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x581444` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x581444` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x581444` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x581444` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x581444` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x581444` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x581444` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x581444` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x581444` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x581444` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x581449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 216 | `0x581449` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x581449` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a5, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x581452` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x3ee, 4)` | Integer addition |
| 219 | `0x581452` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 220 | `0x581452` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 221 | `0x581452` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x58145a` | **CALL** | `` | `(ram, 0x719610, 8), (unique, 0x17000, 1)` | Direct function call |
| 223 | `0x58145a` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58145a` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58145a` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58145a` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58145a` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58145a` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x58145a` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x58145a` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x58145a` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58145a` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58145a` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58145a` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58145a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58145a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x58145f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x581464` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 239 | `0x581464` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x581464` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x581464` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x581464` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x581464` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x581464` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x581464` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x581464` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x581464` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x581464` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x581464` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x581464` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x581464` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x581464` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x581469` | **INT2FLOAT** | `(unique, 0x100001d1, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 254 | `0x58147a` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x581484` | **INT2FLOAT** | `(unique, 0x100001e5, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 256 | `0x58148a` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001e5, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x581490` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (const, 0x3f051eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x581499` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001dd, 4), (unique, 0x1...` | Direct function call |
| 259 | `0x581499` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x581499` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x581499` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x581499` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x581499` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x581499` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x581499` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x581499` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x581499` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x581499` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x581499` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x581499` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x581499` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x581499` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5814a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x5814a7` | **CALL** | `(unique, 0x100002f9, 10)` | `(ram, 0x71a0e0, 8), (unique, 0x7600, 4), (const, 0x1, 4),...` | Direct function call |
| 275 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5814a7` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5814a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5814a7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5814a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5814ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 291 | `0x5814ac` | **PTRSUB** | `(unique, 0x100002a9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x5814ac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a9, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5814b3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 294 | `0x5814b3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x5814b3` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 296 | `0x5814b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 297 | `0x5814b3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 298 | `0x5814b3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x5814bf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 300 | `0x5814c2` | **CBRANCH** | `` | `(ram, 0x58152f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5814d0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5814d0` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x1000012b, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x5814d7` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(stack, 0x1c, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x5814f1` | **INT2FLOAT** | `(unique, 0x100001fa, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 318 | `0x5814f7` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001fa, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x5814fd` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (unique, 0x1000012b, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x581504` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001f2, 4)` | Direct function call |
| 321 | `0x581504` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x581504` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x581504` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x581504` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x581504` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x581504` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x581504` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x581504` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x581504` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x581504` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x581504` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x581504` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x581504` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x581504` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x58150b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x581512` | **CALL** | `(unique, 0x10000307, 10)` | `(ram, 0x71a0e0, 8), (unique, 0x7600, 4), (const, 0x1, 4),...` | Direct function call |
| 337 | `0x581512` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x581512` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x581512` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x581512` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x581512` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x581512` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x581512` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x581512` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x581512` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x581512` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x581512` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x581512` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x581512` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x581512` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x581512` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000307, 10)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x581517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 353 | `0x581517` | **PTRSUB** | `(unique, 0x100002ad, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x581517` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ad, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x58151e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 356 | `0x58151e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 357 | `0x58151e` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 358 | `0x58151e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 359 | `0x58151e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 360 | `0x58151e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x58152a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 362 | `0x58152d` | **CBRANCH** | `` | `(ram, 0x5814d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x58152f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x581533` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x581535` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x17, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 379 | `0x581537` | **CBRANCH** | `` | `(ram, 0x581568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 380 | `0x581537` | **COPY** | `(unique, 0x100002e5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x581550` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x581550` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x581550` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x581550` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x58155d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 397 | `0x58155d` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58155d` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58155d` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58155d` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x58155d` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58155d` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58155d` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58155d` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58155d` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58155d` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58155d` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58155d` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x58155d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58155d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x581565` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 412 | `0x581565` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x581566` | **CBRANCH** | `` | `(ram, 0x581550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 414 | `0x581566` | **COPY** | `(unique, 0x100002e1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x581568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 416 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x581568` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x581568` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x581568` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x581568` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x581568` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x581568` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b1, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x58156f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0x3ee, 4)` | Integer addition |
| 434 | `0x58156f` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 435 | `0x58156f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 436 | `0x58156f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x581577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x58157d` | **CBRANCH** | `` | `(ram, 0x58160a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x581583` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 440 | `0x581590` | **CBRANCH** | `` | `(ram, 0x5815cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x581596` | **INT2FLOAT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000291, 4)` | P-code operation |
| 442 | `0x581596` | **INT_ZEXT** | `(unique, 0x10000291, 4)` | `(stack, 0x2c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 443 | `0x5815a1` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 444 | `0x5815a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x5815a1` | **FLOAT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x1000016f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 446 | `0x5815a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x5815ab` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 448 | `0x5815b1` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x10000283, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x5815b7` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x5815bd` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 451 | `0x5815bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 452 | `0x5815bd` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000207, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 453 | `0x5815bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x5815c3` | **FLOAT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (unique, 0x10000277, 4)` | Floating-point addition |
| 455 | `0x5815c3` | **INT2FLOAT** | `(unique, 0x10000277, 4)` | `(unique, 0x10000299, 4)` | P-code operation |
| 456 | `0x5815c3` | **INT_ZEXT** | `(unique, 0x10000299, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 457 | `0x5815c7` | **BRANCH** | `` | `(ram, 0x581658, 1)` | Unconditional jump to target address |
| | | | | | |
| 458 | `0x5815d0` | **INT2FLOAT** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000295, 4)` | P-code operation |
| 459 | `0x5815d0` | **INT_ZEXT** | `(unique, 0x10000295, 4)` | `(stack, 0x2c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 460 | `0x5815db` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 461 | `0x5815db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x5815db` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x1000017f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 463 | `0x5815db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x5815e5` | **INT2FLOAT** | `(unique, 0x10000273, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 465 | `0x5815eb` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000273, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x5815f1` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x1000026b, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x5815f7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 468 | `0x5815f7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 469 | `0x5815f7` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 470 | `0x5815f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 471 | `0x5815f7` | **FLOAT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000263, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 472 | `0x5815f7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x5815fe` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 474 | `0x5815fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x5815fe` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000025b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 476 | `0x5815fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x581604` | **FLOAT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000253, 4), (unique, 0x1000024f, 4)` | Floating-point addition |
| 478 | `0x581604` | **INT2FLOAT** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000029d, 4)` | P-code operation |
| 479 | `0x581604` | **INT_ZEXT** | `(unique, 0x1000029d, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 480 | `0x581608` | **BRANCH** | `` | `(ram, 0x581658, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x58161b` | **INT2FLOAT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000028d, 4)` | P-code operation |
| 482 | `0x58161b` | **INT_ZEXT** | `(unique, 0x1000028d, 4)` | `(stack, 0x2c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 483 | `0x581623` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 484 | `0x581623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 485 | `0x581623` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000193, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 486 | `0x581623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x58162d` | **INT2FLOAT** | `(unique, 0x1000023b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 488 | `0x581633` | **FLOAT_MULT** | `(unique, 0x10000233, 4)` | `(unique, 0x1000023b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x581639` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000233, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 490 | `0x58163f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 491 | `0x58163f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 492 | `0x58163f` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 493 | `0x58163f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 494 | `0x58163f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x581646` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x58164c` | **FLOAT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x1000023f, 4), (unique, 0x1000022b, 4)` | Floating-point addition |
| | | | | | |
| 497 | `0x58164e` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 498 | `0x58164e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x58164e` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000227, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 500 | `0x58164e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x581654` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000021b, 4)` | Floating-point addition |
| 502 | `0x581654` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100002a1, 4)` | P-code operation |
| 503 | `0x581654` | **INT_ZEXT** | `(unique, 0x100002a1, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 504 | `0x581658` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000017b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x581658` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(unique, 0x1000020f, 4), (unique, 0x1000024b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 506 | `0x58165b` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000213, 4), (stack, 0xff...` | Direct function call |
| 507 | `0x58165b` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58165b` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58165b` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58165b` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58165b` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58165b` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58165b` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58165b` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58165b` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58165b` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58165b` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58165b` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58165b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58165b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x581667` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x581667` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x581667` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x581667` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x581667` | **MULTIEQUAL** | `(stack, 0x17, 1)` | `(stack, 0x17, 1), (stack, 0x17, 1), (stack, 0x17, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x581667` | **MULTIEQUAL** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (stack, 0x27, 1), (stack, 0x27, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x58166b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 539 | `0x58166b` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x58166b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b5, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x581672` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 542 | `0x581672` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x581672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x581678` | **INT_ADD** | `(register, 0x8, 1)` | `(stack, 0x17, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 545 | `0x58167a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 546 | `0x581680` | **CBRANCH** | `` | `(ram, 0x581250, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x581686` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x27, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 548 | `0x58168a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (ram, 0xbab230, 1)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (ram, 0xbab231, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (ram, 0xbab232, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (ram, 0xbab238, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (ram, 0xbab239, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (ram, 0xbab23a, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (ram, 0xbab24c, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (ram, 0xbab24d, 1)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (ram, 0xbab24e, 1)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (ram, 0xbab25c, 1)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (ram, 0xbab25d, 1)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (ram, 0xbab25e, 1)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x58168a` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 563 | `0x5816a9` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 564 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5816a9` | **INDIRECT** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5816a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5816a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x5816ae` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 579 | `0x5816ae` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 580 | `0x5816ae` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 581 | `0x5816b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 582 | `0x5816b8` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x5816b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002b9, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x5816bf` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 585 | `0x5816bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 586 | `0x5816bf` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Unsigned integer less-than-or-equal (<=) |
| 587 | `0x5816bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x5816c5` | **CBRANCH** | `` | `(ram, 0x581231, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x5816d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 590 | `0x5816d5` | **COPY** | `(ram, 0xbab230, 1)` | `(ram, 0xbab230, 1)` | Direct copy/assignment of a value |
| 591 | `0x5816d5` | **COPY** | `(ram, 0xbab231, 1)` | `(ram, 0xbab231, 1)` | Direct copy/assignment of a value |
| 592 | `0x5816d5` | **COPY** | `(ram, 0xbab232, 1)` | `(ram, 0xbab232, 1)` | Direct copy/assignment of a value |
| 593 | `0x5816d5` | **COPY** | `(ram, 0xbab238, 1)` | `(ram, 0xbab238, 1)` | Direct copy/assignment of a value |
| 594 | `0x5816d5` | **COPY** | `(ram, 0xbab239, 1)` | `(ram, 0xbab239, 1)` | Direct copy/assignment of a value |
| 595 | `0x5816d5` | **COPY** | `(ram, 0xbab23a, 1)` | `(ram, 0xbab23a, 1)` | Direct copy/assignment of a value |
| 596 | `0x5816d5` | **COPY** | `(ram, 0xbab24c, 1)` | `(ram, 0xbab24c, 1)` | Direct copy/assignment of a value |
| 597 | `0x5816d5` | **COPY** | `(ram, 0xbab24d, 1)` | `(ram, 0xbab24d, 1)` | Direct copy/assignment of a value |
| 598 | `0x5816d5` | **COPY** | `(ram, 0xbab24e, 1)` | `(ram, 0xbab24e, 1)` | Direct copy/assignment of a value |
| 599 | `0x5816d5` | **COPY** | `(ram, 0xbab25c, 1)` | `(ram, 0xbab25c, 1)` | Direct copy/assignment of a value |
| 600 | `0x5816d5` | **COPY** | `(ram, 0xbab25d, 1)` | `(ram, 0xbab25d, 1)` | Direct copy/assignment of a value |
| 601 | `0x5816d5` | **COPY** | `(ram, 0xbab25e, 1)` | `(ram, 0xbab25e, 1)` | Direct copy/assignment of a value |
| 602 | `0x5816d5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 603 | `0x5816d5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |