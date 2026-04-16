# P-code Listing: `FUN_0058c250`

> **Function:** `FUN_0058c250` | **Entry:** `0x58c250` | **Total ops:** 573

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_007195e0` | `0x7195e0` | — | [method.md](../FUN_007195e0_0x7195e0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719570` | `0x719570` | — | [method.md](../FUN_00719570_0x719570/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_007194e0` | `0x7194e0` | — | [method.md](../FUN_007194e0_0x7194e0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58c25a` | **CBRANCH** | `` | `(ram, 0x58c69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58c265` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaadc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x58c267` | **CBRANCH** | `` | `(ram, 0x58c276, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58c269` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 5 | `0x58c269` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58c269` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58c269` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58c269` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58c269` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58c269` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58c269` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58c269` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58c269` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58c269` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58c269` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58c269` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58c269` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58c269` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x58c26e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x58c270` | **CBRANCH** | `` | `(ram, 0x58c69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (ram, 0xba678c, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (ram, 0xbab214, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x58c276` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x58c27c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa448, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x58c283` | **CBRANCH** | `` | `(ram, 0x58c28a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x58c285` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x58c28a` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x58c290` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa930, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x58c292` | **CBRANCH** | `` | `(ram, 0x58c299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x58c294` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x58c299` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x58c29d` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 44 | `0x58c29d` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58c29d` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58c29d` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58c29d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58c29d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58c29d` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58c29d` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58c29d` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58c29d` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58c29d` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58c29d` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58c29d` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58c29d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58c29d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x58c2b4` | **CALL** | `(unique, 0x100003e5, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 59 | `0x58c2b4` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58c2b4` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58c2b4` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58c2b4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58c2b4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58c2b4` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58c2b4` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58c2b4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58c2b4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58c2b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x58c2b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x58c2bc` | **CALL** | `` | `(ram, 0x7195e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 76 | `0x58c2bc` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58c2bc` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58c2bc` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58c2bc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58c2bc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58c2bc` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58c2bc` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58c2bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58c2bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x58c2c3` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x0, 4)` | Direct function call |
| 91 | `0x58c2c3` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58c2c3` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58c2c3` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58c2c3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58c2c3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58c2c3` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58c2c3` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58c2c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58c2c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x58c2ca` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 106 | `0x58c2ca` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58c2ca` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58c2ca` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58c2ca` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58c2ca` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58c2ca` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58c2ca` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x58c2ca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x58c2ca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x58c2d1` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 121 | `0x58c2d1` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58c2d1` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58c2d1` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58c2d1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58c2d1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58c2d1` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58c2d1` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58c2d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58c2d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x58c2d8` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| 136 | `0x58c2d8` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58c2d8` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58c2d8` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58c2d8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58c2d8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58c2d8` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58c2d8` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58c2d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58c2d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x58c2f8` | **CALL** | `(unique, 0x100003e9, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 151 | `0x58c2f8` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58c2f8` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58c2f8` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58c2f8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58c2f8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58c2f8` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58c2f8` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58c2f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58c2f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x58c2f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x58c2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x58c300` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 168 | `0x58c300` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58c300` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58c300` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58c300` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58c300` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58c300` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58c300` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58c300` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58c300` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58c300` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58c300` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58c300` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58c300` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58c300` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x58c307` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x2, 4)` | Direct function call |
| 183 | `0x58c307` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58c307` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58c307` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58c307` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58c307` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58c307` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58c307` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58c307` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58c307` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58c307` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58c307` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58c307` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58c307` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58c307` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x58c31e` | **CALL** | `(unique, 0x100003ed, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 198 | `0x58c31e` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58c31e` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58c31e` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58c31e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58c31e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58c31e` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58c31e` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58c31e` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58c31e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58c31e` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58c31e` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58c31e` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58c31e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58c31e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58c31e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x58c323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x58c326` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 215 | `0x58c326` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58c326` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58c326` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58c326` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58c326` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58c326` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58c326` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58c326` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58c326` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58c326` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58c326` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58c326` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58c326` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x58c326` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x58c333` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x58c335` | **CBRANCH** | `` | `(ram, 0x58c3e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x58c340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x58c342` | **COPY** | `(ram, 0xbab214, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x58c349` | **CBRANCH** | `` | `(ram, 0x58c358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x58c350` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x58c352` | **CBRANCH** | `` | `(ram, 0x58c692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x58c358` | **INT2FLOAT** | `(unique, 0x100001a2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 237 | `0x58c365` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x100001a2, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x58c367` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x58c36d` | **FLOAT_SUB** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001a2, 4), (unique, 0x10000196, 4)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x58c374` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x1000019a, 4)` | Direct function call |
| 241 | `0x58c374` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58c374` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58c374` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58c374` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58c374` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58c374` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58c374` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58c374` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58c374` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58c374` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58c374` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58c374` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58c374` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58c374` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x58c379` | **INT2FLOAT** | `(unique, 0x100001b6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 256 | `0x58c37f` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001b6, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x58c385` | **FLOAT_MULT** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x58c38f` | **INT2FLOAT** | `(unique, 0x100001ca, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 259 | `0x58c395` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ca, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x58c39b` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x3f147ae1, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x58c3a4` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100001c2, 4), (unique, 0x1...` | Direct function call |
| 262 | `0x58c3a4` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58c3a4` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58c3a4` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58c3a4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58c3a4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58c3a4` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x58c3a4` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x58c3a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x58c3a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x58c3a9` | **INT2FLOAT** | `(unique, 0x100001e2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 277 | `0x58c3be` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001e2, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x58c3c8` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x58c3d0` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 280 | `0x58c3d6` | **FLOAT_SUB** | `(unique, 0x100001da, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001d6, 4)` | Floating-point subtraction |
| | | | | | |
| 281 | `0x58c3de` | **INT2FLOAT** | `(unique, 0x100002cb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 282 | `0x58c3e2` | **BRANCH** | `` | `(ram, 0x58c687, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x58c3ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab214, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x58c3ee` | **CBRANCH** | `` | `(ram, 0x58c3f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x58c3f0` | **COPY** | `(ram, 0xbab040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x58c3f7` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x58c3f7` | **INT2FLOAT** | `(unique, 0x100001f7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 288 | `0x58c400` | **COPY** | `(ram, 0xbab214, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x58c407` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001f7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x58c40d` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001eb, 4), (const, 0x3f9c28f6, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x58c417` | **INT2FLOAT** | `(unique, 0x1000020b, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 292 | `0x58c41d` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x1000020b, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x58c423` | **FLOAT_MULT** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (const, 0x3f147ae1, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x58c42c` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x10000203, 4), (unique, 0x1...` | Direct function call |
| 295 | `0x58c42c` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58c42c` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58c42c` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58c42c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58c42c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58c42c` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58c42c` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58c42c` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58c42c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58c42c` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58c42c` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58c42c` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58c42c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58c42c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x58c439` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44b66, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x58c43b` | **CBRANCH** | `` | `(ram, 0x58c4b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x58c43d` | **INT2FLOAT** | `(unique, 0x1000021f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 312 | `0x58c443` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa44b60, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 313 | `0x58c44f` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x1000021f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x58c455` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (unique, 0x1000021b, 4)` | Floating-point multiplication |
| 315 | `0x58c455` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 316 | `0x58c45c` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000217, 4)` | Direct function call |
| 317 | `0x58c45c` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58c45c` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58c45c` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58c45c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58c45c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58c45c` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58c45c` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58c45c` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58c45c` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58c45c` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58c45c` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58c45c` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58c45c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58c45c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x58c461` | **INT2FLOAT** | `(unique, 0x1000023f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 332 | `0x58c467` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xa44b64, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 333 | `0x58c47c` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x1000023f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x58c48b` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (const, 0x42d20000, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x58c48d` | **FLOAT_SUB** | `(unique, 0x10000237, 4)` | `(unique, 0x1000023f, 4), (unique, 0x1000022b, 4)` | Floating-point subtraction |
| | | | | | |
| 336 | `0x58c491` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000227, 4), (unique, 0x10000227, 4)` | Floating-point addition |
| | | | | | |
| 337 | `0x58c493` | **FLOAT_SUB** | `(unique, 0x10000233, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000022f, 4)` | Floating-point subtraction |
| | | | | | |
| 338 | `0x58c49b` | **INT2FLOAT** | `(unique, 0x100002d3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 339 | `0x58c4a1` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x100002d3, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x58c4a7` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (unique, 0x100002cf, 4)` | Floating-point multiplication |
| 341 | `0x58c4a7` | **INT2FLOAT** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 342 | `0x58c4ab` | **BRANCH** | `` | `(ram, 0x58c687, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x58c4b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x58c4b7` | **CBRANCH** | `` | `(ram, 0x58c5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x58c4bd` | **INT2FLOAT** | `(unique, 0x100002e7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 346 | `0x58c4c6` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002e7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x58c4cc` | **FLOAT_MULT** | `(unique, 0x100002df, 4)` | `(unique, 0x100002db, 4), (const, 0x3f9c28f6, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x58c4d6` | **INT2FLOAT** | `(unique, 0x10000303, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 349 | `0x58c4dc` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0x10000303, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x58c4e2` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x100002ef, 4), (const, 0x3f147ae1, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x58c4e8` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002f3, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x58c4f1` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100002f7, 4), (unique, 0x1...` | Direct function call |
| 353 | `0x58c4f1` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58c4f1` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58c4f1` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58c4f1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58c4f1` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58c4f1` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x58c4f1` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x58c4f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x58c4f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x58c4f6` | **INT2FLOAT** | `(unique, 0x1000033f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 368 | `0x58c505` | **FLOAT_MULT** | `(unique, 0x1000030b, 4)` | `(unique, 0x1000033f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x58c50d` | **FLOAT_MULT** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x58c511` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030b, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x58c517` | **FLOAT_SUB** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000313, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x58c519` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000030f, 4)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x58c51d` | **FLOAT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x1000030b, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x58c523` | **FLOAT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x10000317, 4), (unique, 0x1000030f, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x58c525` | **FLOAT_SUB** | `(unique, 0x1000031f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000031b, 4)` | Floating-point subtraction |
| | | | | | |
| 376 | `0x58c529` | **FLOAT_MULT** | `(unique, 0x10000323, 4)` | `(unique, 0x1000031f, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x58c536` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x10000323, 4)` | Direct function call |
| 378 | `0x58c536` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58c536` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58c536` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58c536` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58c536` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58c536` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58c536` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58c536` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58c536` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58c536` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58c536` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58c536` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58c536` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58c536` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x58c53b` | **INT2FLOAT** | `(unique, 0x1000035f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 393 | `0x58c552` | **FLOAT_MULT** | `(unique, 0x10000347, 4)` | `(unique, 0x1000035f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 394 | `0x58c554` | **INT2FLOAT** | `(unique, 0x10000363, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 395 | `0x58c55e` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x58c568` | **FLOAT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000367, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x58c576` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000367, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x58c57c` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000036b, 4)` | Floating-point addition |
| | | | | | |
| 399 | `0x58c58a` | **FLOAT_MULT** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (const, 0x42d20000, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x58c58c` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0x1000035f, 4), (unique, 0x1000034b, 4)` | Floating-point subtraction |
| | | | | | |
| 401 | `0x58c590` | **FLOAT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000347, 4), (unique, 0x10000347, 4)` | Floating-point addition |
| | | | | | |
| 402 | `0x58c592` | **FLOAT_SUB** | `(unique, 0x10000353, 4)` | `(unique, 0x10000357, 4), (unique, 0x1000034f, 4)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x58c59e` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(unique, 0x10000367, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x58c5a4` | **FLOAT_SUB** | `(unique, 0x100002ab, 4)` | `(unique, 0x10000363, 4), (unique, 0x100002af, 4)` | Floating-point subtraction |
| | | | | | |
| 405 | `0x58c5a8` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0x100002ab, 4), (unique, 0x1000036b, 4)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x58c5ac` | **FLOAT_SUB** | `(unique, 0x1000029b, 4)` | `(unique, 0x100002a3, 4), (unique, 0x1000014e, 4)` | Floating-point subtraction |
| | | | | | |
| 407 | `0x58c5b0` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x1000029b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x58c5b6` | **FLOAT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000293, 4), (unique, 0x1000014e, 4)` | Floating-point addition |
| | | | | | |
| 409 | `0x58c5be` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x10000367, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x58c5c4` | **FLOAT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x100002bf, 4), (unique, 0x1000028b, 4)` | Floating-point addition |
| | | | | | |
| 411 | `0x58c5c6` | **BRANCH** | `` | `(ram, 0x58c687, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x58c5cb` | **INT2FLOAT** | `(unique, 0x100003a7, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 413 | `0x58c5d8` | **FLOAT_MULT** | `(unique, 0x1000037b, 4)` | `(unique, 0x100003a7, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x58c5e0` | **FLOAT_MULT** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x58c5e4` | **FLOAT_MULT** | `(unique, 0x10000383, 4)` | `(unique, 0x1000037b, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 416 | `0x58c5ea` | **FLOAT_SUB** | `(unique, 0x10000397, 4)` | `(unique, 0x100003a7, 4), (unique, 0x10000383, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x58c5ec` | **FLOAT_SUB** | `(unique, 0x10000393, 4)` | `(unique, 0x10000397, 4), (unique, 0x1000037f, 4)` | Floating-point subtraction |
| | | | | | |
| 418 | `0x58c5f0` | **FLOAT_MULT** | `(unique, 0x10000387, 4)` | `(unique, 0x1000037b, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x58c5f6` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x10000387, 4), (unique, 0x1000037f, 4)` | Floating-point addition |
| | | | | | |
| 420 | `0x58c5f8` | **FLOAT_SUB** | `(unique, 0x1000038f, 4)` | `(unique, 0x10000393, 4), (unique, 0x1000038b, 4)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x58c603` | **CALL** | `` | `(ram, 0x7194e0, 8), (unique, 0x1000038f, 4)` | Direct function call |
| 422 | `0x58c603` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x58c603` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x58c603` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x58c603` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x58c603` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x58c603` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x58c603` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58c603` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58c603` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58c603` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58c603` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58c603` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58c603` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58c603` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x58c608` | **INT2FLOAT** | `(unique, 0x100003c7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 437 | `0x58c61f` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x100003c7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x58c621` | **INT2FLOAT** | `(unique, 0x100003cb, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 439 | `0x58c62b` | **FLOAT_MULT** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003cb, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x58c635` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003cf, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x58c643` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x100003cf, 4), (const, 0x430c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x58c649` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (unique, 0x100003d3, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x58c657` | **FLOAT_MULT** | `(unique, 0x100003b3, 4)` | `(unique, 0x100003af, 4), (const, 0x42d20000, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x58c659` | **FLOAT_SUB** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100003b3, 4)` | Floating-point subtraction |
| | | | | | |
| 445 | `0x58c65d` | **FLOAT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003af, 4), (unique, 0x100003af, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x58c65f` | **FLOAT_SUB** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003b7, 4)` | Floating-point subtraction |
| | | | | | |
| 447 | `0x58c66b` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x100003cf, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x58c671` | **FLOAT_SUB** | `(unique, 0x10000273, 4)` | `(unique, 0x100003cb, 4), (unique, 0x10000277, 4)` | Floating-point subtraction |
| | | | | | |
| 449 | `0x58c675` | **FLOAT_SUB** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000273, 4), (unique, 0x100003d3, 4)` | Floating-point subtraction |
| | | | | | |
| 450 | `0x58c679` | **FLOAT_SUB** | `(unique, 0x10000263, 4)` | `(unique, 0x1000026b, 4), (unique, 0x10000172, 4)` | Floating-point subtraction |
| | | | | | |
| 451 | `0x58c67d` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000263, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x58c683` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000025b, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2), (ram, 0xa44b60, 2...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2), (ram, 0xa44b64, 2...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1), (ram, 0xa44b66, 1...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (ram, 0xba678c, 1), (ram, 0xba678c, 1...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1), (ram, 0xbab040, 1...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1), (ram, 0xbab1de, 1...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (ram, 0xbab214, 1), (ram, 0xbab214, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x58c687` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x58c687` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001da, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x58c687` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(unique, 0x100002cb, 4), (unique, 0x1000024b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 469 | `0x58c68a` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x1000024f, 4), (stack, 0xff...` | Direct function call |
| 470 | `0x58c68a` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58c68a` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58c68a` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58c68a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58c68a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58c68a` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58c68a` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58c68a` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58c68a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x58c68a` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x58c68a` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x58c68a` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x58c68a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58c68a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58c68a` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (ram, 0xa44b60, 2)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (ram, 0xa44b64, 2)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (ram, 0xa44b66, 1)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (ram, 0xba678c, 1)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (ram, 0xbab040, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (ram, 0xbab214, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x58c692` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x58c694` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 500 | `0x58c694` | **INDIRECT** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x58c694` | **INDIRECT** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x58c694` | **INDIRECT** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x58c694` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x58c694` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x58c694` | **INDIRECT** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x58c694` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x58c694` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58c694` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58c694` | **INDIRECT** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58c694` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58c694` | **INDIRECT** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58c694` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58c694` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x58c69c` | **COPY** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2)` | Direct copy/assignment of a value |
| 515 | `0x58c69c` | **COPY** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2)` | Direct copy/assignment of a value |
| 516 | `0x58c69c` | **COPY** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1)` | Direct copy/assignment of a value |
| 517 | `0x58c69c` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 518 | `0x58c69c` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 519 | `0x58c69c` | **COPY** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1)` | Direct copy/assignment of a value |
| 520 | `0x58c69c` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 521 | `0x58c69c` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 522 | `0x58c69c` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 523 | `0x58c69c` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 524 | `0x58c69c` | **COPY** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1)` | Direct copy/assignment of a value |
| 525 | `0x58c69c` | **COPY** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1)` | Direct copy/assignment of a value |
| 526 | `0x58c69c` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 527 | `0x58c69c` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x58c69f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 529 | `0x58c69f` | **COPY** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2)` | Direct copy/assignment of a value |
| 530 | `0x58c69f` | **COPY** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2)` | Direct copy/assignment of a value |
| 531 | `0x58c69f` | **COPY** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1)` | Direct copy/assignment of a value |
| 532 | `0x58c69f` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 533 | `0x58c69f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 534 | `0x58c69f` | **COPY** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1)` | Direct copy/assignment of a value |
| 535 | `0x58c69f` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 536 | `0x58c69f` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 537 | `0x58c69f` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 538 | `0x58c69f` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 539 | `0x58c69f` | **COPY** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1)` | Direct copy/assignment of a value |
| 540 | `0x58c69f` | **COPY** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1)` | Direct copy/assignment of a value |
| 541 | `0x58c69f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 542 | `0x58c69f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 543 | `0x58c69f` | **COPY** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2)` | Direct copy/assignment of a value |
| 544 | `0x58c69f` | **COPY** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2)` | Direct copy/assignment of a value |
| 545 | `0x58c69f` | **COPY** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1)` | Direct copy/assignment of a value |
| 546 | `0x58c69f` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 547 | `0x58c69f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 548 | `0x58c69f` | **COPY** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1)` | Direct copy/assignment of a value |
| 549 | `0x58c69f` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 550 | `0x58c69f` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 551 | `0x58c69f` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 552 | `0x58c69f` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 553 | `0x58c69f` | **COPY** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1)` | Direct copy/assignment of a value |
| 554 | `0x58c69f` | **COPY** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1)` | Direct copy/assignment of a value |
| 555 | `0x58c69f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 556 | `0x58c69f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 557 | `0x58c69f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 558 | `0x58c69f` | **COPY** | `(ram, 0xa44b60, 2)` | `(ram, 0xa44b60, 2)` | Direct copy/assignment of a value |
| 559 | `0x58c69f` | **COPY** | `(ram, 0xa44b64, 2)` | `(ram, 0xa44b64, 2)` | Direct copy/assignment of a value |
| 560 | `0x58c69f` | **COPY** | `(ram, 0xa44b66, 1)` | `(ram, 0xa44b66, 1)` | Direct copy/assignment of a value |
| 561 | `0x58c69f` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 562 | `0x58c69f` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 563 | `0x58c69f` | **COPY** | `(ram, 0xba678c, 1)` | `(ram, 0xba678c, 1)` | Direct copy/assignment of a value |
| 564 | `0x58c69f` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 565 | `0x58c69f` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 566 | `0x58c69f` | **COPY** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1)` | Direct copy/assignment of a value |
| 567 | `0x58c69f` | **COPY** | `(ram, 0xbab040, 1)` | `(ram, 0xbab040, 1)` | Direct copy/assignment of a value |
| 568 | `0x58c69f` | **COPY** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1)` | Direct copy/assignment of a value |
| 569 | `0x58c69f` | **COPY** | `(ram, 0xbab214, 1)` | `(ram, 0xbab214, 1)` | Direct copy/assignment of a value |
| 570 | `0x58c69f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 571 | `0x58c69f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 572 | `0x58c69f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SDIV** | Signed integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |