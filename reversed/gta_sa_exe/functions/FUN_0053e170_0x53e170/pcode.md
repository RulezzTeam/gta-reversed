# P-code Listing: `FUN_0053e170`

> **Function:** `FUN_0053e170` | **Entry:** `0x53e170` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00712810` | `0x712810` | — | [method.md](../FUN_00712810_0x712810/method.md) | No |
| `FUN_00720640` | `0x720640` | — | [method.md](../FUN_00720640_0x720640/method.md) | No |
| `FUN_00556ae0` | `0x556ae0` | — | [method.md](../FUN_00556ae0_0x556ae0/method.md) | No |
| `FUN_0071ce20` | `0x71ce20` | — | [method.md](../FUN_0071ce20_0x71ce20/method.md) | No |
| `FUN_00717150` | `0x717150` | — | [method.md](../FUN_00717150_0x717150/method.md) | No |
| `FUN_00733800` | `0x733800` | — | [method.md](../FUN_00733800_0x733800/method.md) | No |
| `FUN_006faec0` | `0x6faec0` | — | [method.md](../FUN_006faec0_0x6faec0/method.md) | No |
| `thunk_FUN_00404d1e` | `0x49e650` | — | [method.md](../thunk_FUN_00404d1e_0x49e650/method.md) | No |
| `FUN_00729b30` | `0x729b30` | — | [method.md](../FUN_00729b30_0x729b30/method.md) | No |
| `FUN_006e7760` | `0x6e7760` | — | [method.md](../FUN_006e7760_0x6e7760/method.md) | No |
| `FUN_00716c90` | `0x716c90` | — | [method.md](../FUN_00716c90_0x716c90/method.md) | No |
| `FUN_00716380` | `0x716380` | — | [method.md](../FUN_00716380_0x716380/method.md) | No |
| `FUN_006c4650` | `0x6c4650` | — | [method.md](../FUN_006c4650_0x6c4650/method.md) | No |
| `FUN_006c7c50` | `0x6c7c50` | — | [method.md](../FUN_006c7c50_0x6c7c50/method.md) | No |
| `FUN_00493e30` | `0x493e30` | — | [method.md](../FUN_00493e30_0x493e30/method.md) | No |
| `FUN_006c46e0` | `0x6c46e0` | — | [method.md](../FUN_006c46e0_0x6c46e0/method.md) | No |
| `FUN_00742cf0` | `0x742cf0` | — | [method.md](../FUN_00742cf0_0x742cf0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0060ba80` | `0x60ba80` | — | [method.md](../FUN_0060ba80_0x60ba80/method.md) | No |
| `FUN_00726ad0` | `0x726ad0` | — | [method.md](../FUN_00726ad0_0x726ad0/method.md) | No |
| `FUN_00459f70` | `0x459f70` | — | [method.md](../FUN_00459f70_0x459f70/method.md) | No |
| `FUN_007002d0` | `0x7002d0` | — | [method.md](../FUN_007002d0_0x7002d0/method.md) | No |
| `FUN_00553d00` | `0x553d00` | — | [method.md](../FUN_00553d00_0x553d00/method.md) | No |
| `FUN_007046e0` | `0x7046e0` | — | [method.md](../FUN_007046e0_0x7046e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e170` | **CALL** | `` | `(ram, 0x712810, 8)` | Direct function call |
| 1 | `0x53e170` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53e170` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53e170` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53e170` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x53e175` | **CALL** | `` | `(ram, 0x720640, 8)` | Direct function call |
| 6 | `0x53e175` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53e175` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53e175` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53e175` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x53e17a` | **CALL** | `` | `(ram, 0x556ae0, 8)` | Direct function call |
| 11 | `0x53e17a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53e17a` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53e17a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53e17a` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x53e17f` | **CALL** | `` | `(ram, 0x71ce20, 8)` | Direct function call |
| 16 | `0x53e17f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x53e17f` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53e17f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53e17f` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x53e184` | **CALL** | `` | `(ram, 0x717150, 8)` | Direct function call |
| 21 | `0x53e184` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53e184` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53e184` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53e184` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x53e189` | **CALL** | `` | `(ram, 0x733800, 8)` | Direct function call |
| 26 | `0x53e189` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53e189` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53e189` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53e189` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x53e18e` | **CALL** | `` | `(ram, 0x6faec0, 8)` | Direct function call |
| 31 | `0x53e18e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53e18e` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53e18e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53e18e` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x53e1a0` | **CALL** | `` | `(ram, 0x49e650, 8), (ram, 0xb6f97c, 4), (const, 0x0, 4)` | Direct function call |
| 36 | `0x53e1a0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53e1a0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53e1a0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53e1a0` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x53e1a5` | **CALL** | `` | `(ram, 0x729b30, 8)` | Direct function call |
| 41 | `0x53e1a5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53e1a5` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53e1a5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53e1a5` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x53e1aa` | **CALL** | `` | `(ram, 0x6e7760, 8)` | Direct function call |
| 46 | `0x53e1aa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53e1aa` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53e1aa` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53e1aa` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x53e1af` | **CALL** | `` | `(ram, 0x716c90, 8)` | Direct function call |
| 51 | `0x53e1af` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53e1af` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53e1af` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53e1af` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x53e1b4` | **CALL** | `` | `(ram, 0x716380, 8)` | Direct function call |
| 56 | `0x53e1b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53e1b4` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53e1b4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53e1b4` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x53e1be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c96c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x53e1c0` | **CBRANCH** | `` | `(ram, 0x53e1cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x53e1c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa90830, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x53e1ca` | **CBRANCH** | `` | `(ram, 0x53e1e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x53e1cc` | **CALL** | `` | `(ram, 0x6c4650, 8)` | Direct function call |
| 65 | `0x53e1cc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53e1cc` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53e1cc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53e1cc` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x53e1d1` | **CALL** | `` | `(ram, 0x6c7c50, 8)` | Direct function call |
| 70 | `0x53e1d1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53e1d1` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53e1d1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53e1d1` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x53e1d6` | **CALL** | `` | `(ram, 0x493e30, 8)` | Direct function call |
| 75 | `0x53e1d6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53e1d6` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53e1d6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53e1d6` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x53e1db` | **CALL** | `` | `(ram, 0x6c46e0, 8)` | Direct function call |
| 80 | `0x53e1db` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53e1db` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53e1db` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53e1db` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x53e1e0` | **CALL** | `` | `(ram, 0x742cf0, 8)` | Direct function call |
| 85 | `0x53e1e0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53e1e0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x53e1e0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53e1e0` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x53e1e0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53e1e0` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x53e1e0` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53e1e0` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x53e1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x53e1ec` | **CBRANCH** | `` | `(ram, 0x53e213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x53e1f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 96 | `0x53e1f0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53e1f0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53e1f0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53e1f0` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x53e1f8` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 101 | `0x53e1f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x53e1f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 103 | `0x53e1f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x53e200` | **CBRANCH** | `` | `(ram, 0x53e213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x53e204` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 106 | `0x53e204` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53e204` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53e204` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53e204` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x53e20e` | **CALL** | `` | `(ram, 0x60ba80, 8)` | Direct function call |
| 111 | `0x53e20e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53e20e` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53e20e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x53e20e` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x53e213` | **CALL** | `` | `(ram, 0x726ad0, 8)` | Direct function call |
| 116 | `0x53e213` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53e213` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x53e213` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53e213` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x53e213` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53e213` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x53e213` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53e213` | **MULTIEQUAL** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4), (ram, 0xc1c96c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x53e218` | **CALL** | `` | `(ram, 0x459f70, 8)` | Direct function call |
| 125 | `0x53e218` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53e218` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53e218` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53e218` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x53e21d` | **CALL** | `` | `(ram, 0x7002d0, 8)` | Direct function call |
| 130 | `0x53e21d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53e21d` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53e21d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53e21d` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x53e222` | **CALL** | `` | `(ram, 0x553d00, 8)` | Direct function call |
| 135 | `0x53e222` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53e222` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53e222` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53e222` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x53e227` | **CALL** | `` | `(ram, 0x7046e0, 8)` | Direct function call |
| 140 | `0x53e227` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x53e227` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53e227` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 143 | `0x53e227` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53e227` | **COPY** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2)` | Direct copy/assignment of a value |
| 145 | `0x53e227` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53e227` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 147 | `0x53e227` | **INDIRECT** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53e227` | **COPY** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |