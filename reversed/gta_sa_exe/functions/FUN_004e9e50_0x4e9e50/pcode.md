# P-code Listing: `FUN_004e9e50`

> **Function:** `FUN_004e9e50` | **Entry:** `0x4e9e50` | **Total ops:** 275

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_004e9800` | `0x4e9800` | — | [method.md](../FUN_004e9800_0x4e9800/method.md) | No |
| `FUN_004e9e10` | `0x4e9e10` | — | [method.md](../FUN_004e9e10_0x4e9e10/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719600` | `0x719600` | — | [method.md](../FUN_00719600_0x719600/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4e9e5b` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e9e66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4e9e68` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e9e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4e9e75` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e9e7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e9e7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4e9e87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4e9e89` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e9e8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4e9e96` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e9e9c` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x4e9e9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4e9e9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4e9e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x4e9ea1` | **CBRANCH** | `` | `(ram, 0x4e9ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e9ea5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e9800, 8)` | Direct function call |
| 24 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e9ea5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4e9eaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4e9eac` | **CBRANCH** | `` | `(ram, 0x4e9ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e9eb3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4e9eb8` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 35 | `0x4e9eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e9eb8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e9eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e9ebb` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x4e9ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e9ebb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e9ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4e9ebf` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4e9ec5` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 62 | `0x4e9ec5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4e9ec5` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 64 | `0x4e9ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4e9ec8` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4e9ece` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0xad, 4)` | Integer addition |
| 67 | `0x4e9ece` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x4e9ece` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4e9ece` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4e9ed5` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 71 | `0x4e9ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4e9ed5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 73 | `0x4e9ed5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x4e9ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4e9ed8` | **CBRANCH** | `` | `(ram, 0x4ea003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4e9ee0` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 77 | `0x4e9ee0` | **CBRANCH** | `` | `(ram, 0x4e9ee7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4e9ee2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer addition |
| | | | | | |
| 79 | `0x4e9ee5` | **BRANCH** | `` | `(ram, 0x4e9eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4e9eea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 81 | `0x4e9eea` | **CBRANCH** | `` | `(ram, 0x4e9eef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4e9eec` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff3, 4)` | Integer addition |
| | | | | | |
| 83 | `0x4e9eef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4e9ef3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e9e10, 8), (register, 0x0, 4)` | Direct function call |
| 85 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e9ef3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4e9efc` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 93 | `0x4e9efc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e9efc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e9efc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e9efc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e9efc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e9efc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e9efc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x4e9f03` | **CALL** | `` | `(ram, 0x719600, 8), (const, 0x0, 4)` | Direct function call |
| 101 | `0x4e9f03` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e9f03` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e9f03` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e9f03` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e9f03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e9f03` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e9f03` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4e9f0c` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 109 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e9f0c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x4e9f11` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 117 | `0x4e9f1a` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000135, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x4e9f20` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x4e9f2a` | **INT2FLOAT** | `(unique, 0x10000149, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 120 | `0x4e9f30` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000149, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x4e9f36` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x1000013d, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4e9f3f` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000141, 4), (unique, 0x1...` | Direct function call |
| 123 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e9f3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x4e9f46` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 131 | `0x4e9f46` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e9f46` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e9f46` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e9f46` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4e9f46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4e9f46` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4e9f46` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4e9f4d` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 139 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e9f4d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4e9f54` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 147 | `0x4e9f54` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4e9f54` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4e9f54` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e9f54` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e9f54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e9f54` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e9f54` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4e9f5b` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 155 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e9f5b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x4e9f72` | **CALL** | `(unique, 0x10000181, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 163 | `0x4e9f72` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4e9f72` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4e9f72` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4e9f72` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e9f72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e9f72` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e9f72` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e9f72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4e9f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x4e9f7a` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 173 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e9f7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x4e9f7f` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 181 | `0x4e9f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4e9f7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4e9f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x4e9f87` | **CBRANCH** | `` | `(ram, 0x4e9fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4e9f89` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 186 | `0x4e9f89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4e9f89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4e9f8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x4e9f8e` | **CBRANCH** | `` | `(ram, 0x4e9fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4e9f92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x4e9f9c` | **CALL** | `(unique, 0x10000191, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x6, 4)` | Direct function call |
| 192 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4e9f9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4e9f9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4e9fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x4e9fa4` | **BRANCH** | `` | `(ram, 0x4e9fba, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x4e9fa8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x4e9fb2` | **CALL** | `(unique, 0x1000018d, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x8, 4)` | Direct function call |
| 204 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e9fb2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4e9fb2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4e9fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x4e9fba` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 214 | `0x4e9fba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4e9fba` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4e9fba` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4e9fba` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4e9fba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4e9fba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4e9fba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e9fba` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4e9fba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x4e9fbf` | **INT2FLOAT** | `(unique, 0x1000015d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 230 | `0x4e9fcb` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x1000015d, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x4e9fd6` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x4e9fe0` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 233 | `0x4e9fea` | **INT2FLOAT** | `(unique, 0x10000113, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 234 | `0x4e9ff1` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000113, 4), (unique, 0x1...` | Direct function call |
| 235 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e9ff1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e9ff1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x4e9ffe` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 244 | `0x4e9ffe` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e9ffe` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 247 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e9ffe` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 249 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e9ffe` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 251 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e9ffe` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 253 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e9ffe` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 255 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e9ffe` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 257 | `0x4e9ffe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4e9ffe` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 259 | `0x4e9ffe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4ea003` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x4ea005` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 268 | `0x4ea005` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 269 | `0x4ea005` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 270 | `0x4ea005` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 271 | `0x4ea005` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 272 | `0x4ea005` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 273 | `0x4ea005` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 274 | `0x4ea005` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |