# P-code Listing: `FUN_0053df40`

> **Function:** `FUN_0053df40` | **Entry:** `0x53df40` | **Total ops:** 465

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_007173a0` | `0x7178f0` | — | [method.md](../thunk_FUN_007173a0_0x7178f0/method.md) | No |
| `FUN_00713950` | `0x713950` | — | [method.md](../FUN_00713950_0x713950/method.md) | No |
| `thunk_FUN_005d8870` | `0x5d5b10` | — | [method.md](../thunk_FUN_005d8870_0x5d5b10/method.md) | No |
| `FUN_00553a10` | `0x553a10` | — | [method.md](../FUN_00553a10_0x553a10/method.md) | No |
| `FUN_006fb630` | `0x6fb630` | — | [method.md](../FUN_006fb630_0x6fb630/method.md) | No |
| `FUN_00553aa0` | `0x553aa0` | — | [method.md](../FUN_00553aa0_0x553aa0/method.md) | No |
| `FUN_0059e6a0` | `0x59e6a0` | — | [method.md](../FUN_0059e6a0_0x59e6a0/method.md) | No |
| `FUN_00553220` | `0x553220` | — | [method.md](../FUN_00553220_0x553220/method.md) | No |
| `FUN_006ef650` | `0x6ef650` | — | [method.md](../FUN_006ef650_0x6ef650/method.md) | No |
| `FUN_005531e0` | `0x5531e0` | — | [method.md](../FUN_005531e0_0x5531e0/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `FUN_00707f40` | `0x707f40` | — | [method.md](../FUN_00707f40_0x707f40/method.md) | No |
| `FUN_00708300` | `0x708300` | — | [method.md](../FUN_00708300_0x708300/method.md) | No |
| `FUN_0070a960` | `0x70a960` | — | [method.md](../FUN_0070a960_0x70a960/method.md) | No |
| `FUN_005dbae0` | `0x5dbae0` | — | [method.md](../FUN_005dbae0_0x5dbae0/method.md) | No |
| `FUN_007154b0` | `0x7154b0` | — | [method.md](../FUN_007154b0_0x7154b0/method.md) | No |
| `FUN_0072af70` | `0x72af70` | — | [method.md](../FUN_0072af70_0x72af70/method.md) | No |
| `FUN_006fbaa0` | `0x6fbaa0` | — | [method.md](../FUN_006fbaa0_0x6fbaa0/method.md) | No |
| `FUN_007113b0` | `0x7113b0` | — | [method.md](../FUN_007113b0_0x7113b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53df40` | **COPY** | `(unique, 0x10000279, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x53df5d` | **FLOAT_LESSEQUAL** | `(register, 0xc, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2 | `0x53df66` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x53df66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x53df66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x53df66` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53df66` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53df66` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53df66` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53df66` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53df66` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53df66` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53df66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53df66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x53df73` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x53df73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x53df73` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x53df73` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53df73` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53df73` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53df73` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53df73` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53df73` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53df73` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53df73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53df73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x53df80` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x53df80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x53df80` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x53df80` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53df80` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53df80` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53df80` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53df80` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53df80` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53df80` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53df80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53df80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x53df8c` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 39 | `0x53df8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x53df8c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 41 | `0x53df8c` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53df8c` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53df8c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53df8c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53df8c` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53df8c` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53df8c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53df8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53df8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x53df97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c724, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x53df99` | **CBRANCH** | `` | `(ram, 0x53dfa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x53df9b` | **CALL** | `` | `(ram, 0x7178f0, 8)` | Direct function call |
| 53 | `0x53df9b` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53df9b` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53df9b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53df9b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53df9b` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53df9b` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53df9b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53df9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x53dfa0` | **CALL** | `` | `(ram, 0x713950, 8)` | Direct function call |
| 62 | `0x53dfa0` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53dfa0` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53dfa0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53dfa0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53dfa0` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53dfa0` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53dfa0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53dfa0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (ram, 0x8cd4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x53dfa5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x53dfaf` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x53dfaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x53dfaf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x53dfaf` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53dfaf` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53dfaf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53dfaf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53dfaf` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53dfaf` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53dfaf` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53dfaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53dfaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x53dfbc` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x53dfbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x53dfbc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x53dfbc` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53dfbc` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53dfbc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53dfbc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53dfbc` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53dfbc` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53dfbc` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53dfbc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53dfbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x53dfc8` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x53dfc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x53dfc8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 105 | `0x53dfc8` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53dfc8` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53dfc8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53dfc8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53dfc8` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53dfc8` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53dfc8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53dfc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53dfc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x53dfce` | **CALL** | `` | `(ram, 0x5d5b10, 8)` | Direct function call |
| 115 | `0x53dfce` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x53dfce` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53dfce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53dfce` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53dfce` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53dfce` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53dfce` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53dfce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x53dfd3` | **CALL** | `` | `(ram, 0x553a10, 8)` | Direct function call |
| 124 | `0x53dfd3` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53dfd3` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53dfd3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53dfd3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53dfd3` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53dfd3` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53dfd3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53dfd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x53dfd8` | **CALL** | `` | `(ram, 0x6fb630, 8)` | Direct function call |
| 133 | `0x53dfd8` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53dfd8` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53dfd8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53dfd8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53dfd8` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53dfd8` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53dfd8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53dfd8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x53dfdd` | **CALL** | `` | `(ram, 0x553aa0, 8)` | Direct function call |
| 142 | `0x53dfdd` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53dfdd` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53dfdd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53dfdd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53dfdd` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53dfdd` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53dfdd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53dfdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x53dfe9` | **CALL** | `` | `(ram, 0x59e6a0, 8), (const, 0x0, 4)` | Direct function call |
| 151 | `0x53dfe9` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x53dfe9` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x53dfe9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x53dfe9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x53dfe9` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x53dfe9` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53dfe9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53dfe9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x53dfee` | **CALL** | `` | `(ram, 0x553220, 8)` | Direct function call |
| 160 | `0x53dfee` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x53dfee` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x53dfee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x53dfee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x53dfee` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x53dfee` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x53dfee` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x53dfee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x53dff5` | **CBRANCH** | `` | `(ram, 0x53e019, 1), (register, 0xc, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x53e001` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 170 | `0x53e001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x53e001` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x53e001` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53e001` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53e001` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53e001` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53e001` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53e001` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53e001` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53e001` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x53e001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x53e004` | **CALL** | `` | `(ram, 0x6ef650, 8)` | Direct function call |
| 182 | `0x53e004` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53e004` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53e004` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53e004` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53e004` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53e004` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53e004` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53e004` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x53e013` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 191 | `0x53e013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x53e013` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 193 | `0x53e013` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53e013` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x53e013` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53e013` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x53e013` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x53e013` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x53e013` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53e013` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x53e013` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x53e019` | **CALL** | `` | `(ram, 0x5531e0, 8)` | Direct function call |
| 203 | `0x53e019` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x53e019` | **MULTIEQUAL** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (ram, 0x8cd4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53e019` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53e019` | **MULTIEQUAL** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x53e019` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x53e019` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x53e019` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x53e019` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x53e019` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x53e019` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53e019` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x53e023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c728, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x53e025` | **CBRANCH** | `` | `(ram, 0x53e0f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x53e02b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 222 | `0x53e038` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4ec, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x53e04a` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 224 | `0x53e04a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x53e04a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x53e054` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x53e054` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x53e054` | **INT_MULT** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 229 | `0x53e054` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000271, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x53e062` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a5, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 231 | `0x53e062` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x53e065` | **CBRANCH** | `` | `(ram, 0x53e071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x53e069` | **COPY** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x53e06f` | **BRANCH** | `` | `(ram, 0x53e073, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x53e071` | **FLOAT_NEG** | `(unique, 0x10000253, 4)` | `(unique, 0x100002a9, 4)` | Floating-point negation (unary minus) |
| 236 | `0x53e071` | **CAST** | `(unique, 0x100002a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x53e073` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000253, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x53e076` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x53e07c` | **FLOAT_SUB** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (unique, 0x1000022b, 4)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x53e07e` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000024f, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x53e080` | **FLOAT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000022b, 4)` | Floating-point addition |
| | | | | | |
| 242 | `0x53e082` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(ram, 0xc1703c, 4), (const, 0x84, 4)` | Integer addition |
| 243 | `0x53e082` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x53e082` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x53e088` | **FLOAT_SUB** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x53e08c` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000237, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x53e096` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 248 | `0x53e096` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53e096` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x53e096` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x53e096` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x53e096` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x53e096` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x53e096` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x53e096` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x53e0a5` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000023b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x53e0ad` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x100001...` | Direct function call |
| 258 | `0x53e0ad` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x53e0ad` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x53e0ad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x53e0ad` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53e0ad` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x53e0ad` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53e0ad` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x53e0ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x53e0b9` | **CALL** | `` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 267 | `0x53e0b9` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x53e0b9` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x53e0b9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x53e0b9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x53e0b9` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53e0b9` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x53e0b9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53e0b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x53e0be` | **CALL** | `` | `(ram, 0x707f40, 8)` | Direct function call |
| 276 | `0x53e0be` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53e0be` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53e0be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x53e0be` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x53e0be` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x53e0be` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x53e0be` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x53e0be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x53e0c3` | **CALL** | `` | `(ram, 0x708300, 8)` | Direct function call |
| 285 | `0x53e0c3` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53e0c3` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53e0c3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53e0c3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x53e0c3` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x53e0c3` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x53e0c3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x53e0c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x53e0c8` | **CALL** | `` | `(ram, 0x70a960, 8)` | Direct function call |
| 294 | `0x53e0c8` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x53e0c8` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x53e0c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x53e0c8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x53e0c8` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x53e0c8` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x53e0c8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x53e0c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x53e0d3` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 303 | `0x53e0d3` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x53e0d3` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53e0d3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53e0d3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x53e0d3` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x53e0d3` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x53e0d3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x53e0d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x53e0e4` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0xa900, 4)` | Direct function call |
| 312 | `0x53e0e4` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x53e0e4` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x53e0e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x53e0e4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x53e0e4` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x53e0e4` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x53e0e4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x53e0e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x53e0ef` | **CALL** | `` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 321 | `0x53e0ef` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53e0ef` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53e0ef` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53e0ef` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53e0ef` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53e0ef` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53e0ef` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53e0ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (ram, 0x8cd4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x53e0f7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x53e0fe` | **CALL** | `` | `(ram, 0x59e6a0, 8), (const, 0x1, 4)` | Direct function call |
| 338 | `0x53e0fe` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x53e0fe` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x53e0fe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53e0fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53e0fe` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x53e0fe` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53e0fe` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53e0fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x53e103` | **CALL** | `` | `(ram, 0x5dbae0, 8)` | Direct function call |
| 347 | `0x53e103` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x53e103` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x53e103` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x53e103` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53e103` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53e103` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x53e103` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x53e103` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x53e112` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 356 | `0x53e112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x53e112` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 358 | `0x53e112` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x53e112` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x53e112` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x53e112` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x53e112` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x53e112` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x53e112` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x53e112` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x53e112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x53e11d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c724, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x53e11f` | **CBRANCH** | `` | `(ram, 0x53e130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x53e121` | **CALL** | `` | `(ram, 0x7154b0, 8)` | Direct function call |
| 370 | `0x53e121` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x53e121` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x53e121` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x53e121` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x53e121` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x53e121` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x53e121` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x53e121` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x53e126` | **CALL** | `` | `(ram, 0x72af70, 8)` | Direct function call |
| 379 | `0x53e126` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x53e126` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x53e126` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x53e126` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x53e126` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x53e126` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x53e126` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x53e126` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x53e12b` | **CALL** | `` | `(ram, 0x6fbaa0, 8)` | Direct function call |
| 388 | `0x53e12b` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x53e12b` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x53e12b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x53e12b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x53e12b` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x53e12b` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x53e12b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x53e12b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x53e130` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000279, 4)` | Floating-point less-than |
| 397 | `0x53e130` | **MULTIEQUAL** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (ram, 0x8cd4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x53e130` | **MULTIEQUAL** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x53e130` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x53e133` | **CBRANCH** | `` | `(ram, 0x53e156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x53e13f` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 407 | `0x53e13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x53e13f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 409 | `0x53e13f` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x53e13f` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x53e13f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x53e13f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x53e13f` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x53e13f` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x53e13f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x53e13f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x53e13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x53e142` | **CALL** | `` | `(ram, 0x6ef650, 8)` | Direct function call |
| 419 | `0x53e142` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x53e142` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x53e142` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x53e142` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53e142` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53e142` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x53e142` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x53e142` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x53e150` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 428 | `0x53e150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x53e150` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 430 | `0x53e150` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x53e150` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x53e150` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x53e150` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x53e150` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x53e150` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x53e150` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x53e150` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x53e150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x53e156` | **MULTIEQUAL** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (ram, 0x8cd4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x53e156` | **MULTIEQUAL** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (ram, 0x8cd4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x53e156` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x53e159` | **CALL** | `` | `(ram, 0x7113b0, 8)` | Direct function call |
| 448 | `0x53e159` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 449 | `0x53e159` | **INDIRECT** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x53e159` | **COPY** | `(ram, 0x8cd4ec, 4)` | `(ram, 0x8cd4ec, 4)` | Direct copy/assignment of a value |
| 451 | `0x53e159` | **INDIRECT** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x53e159` | **COPY** | `(ram, 0x8cd4f0, 4)` | `(ram, 0x8cd4f0, 4)` | Direct copy/assignment of a value |
| 453 | `0x53e159` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x53e159` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 455 | `0x53e159` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x53e159` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 457 | `0x53e159` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x53e159` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 459 | `0x53e159` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x53e159` | **COPY** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1)` | Direct copy/assignment of a value |
| 461 | `0x53e159` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x53e159` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 463 | `0x53e159` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x53e159` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |