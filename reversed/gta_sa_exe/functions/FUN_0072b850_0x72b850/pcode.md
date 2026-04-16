_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0072b850`

> **Function:** `FUN_0072b850` | **Entry:** `0x72b850` | **Total ops:** 2869

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072a640` | `0x72a640` | — | [method.md](../FUN_0072a640_0x72a640/method.md) | No |
| `FUN_0072a520` | `0x72a520` | — | [method.md](../FUN_0072a520_0x72a520/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00506800` | `0x506800` | — | [method.md](../FUN_00506800_0x506800/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0072a9a0` | `0x72a9a0` | — | [method.md](../FUN_0072a9a0_0x72a9a0/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0072b630` | `0x72b630` | — | [method.md](../FUN_0072b630_0x72b630/method.md) | No |
| `FUN_005052f0` | `0x5052f0` | — | [method.md](../FUN_005052f0_0x5052f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| undefined6 | undefined6 | — |
| bool | bool | — |
| int | int | — |
| uint | uint | — |
| short | short | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000382, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x72b858` | **INT_AND** | `(unique, 0x10000382, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x72b85a` | **CBRANCH** | `` | `(ram, 0x72b866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x72b85e` | **CALL** | `` | `(ram, 0x72a640, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x72b85e` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72b85e` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x72b85e` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72b85e` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72b85e` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72b85e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72b85e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72b85e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x72b85e` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x72b85e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72b85e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72b85e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72b85e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72b85e` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72b85e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72b85e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72b85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72b85e` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72b85e` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x72b85e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x72b85e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72b85e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72b85e` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72b85e` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72b85e` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72b85e` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x72b866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 58 | `0x72b866` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x72b866` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x72b866` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x72b866` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x72b866` | **MULTIEQUAL** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (ram, 0x8d6078, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (ram, 0xc812d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (ram, 0xc81338, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x72b866` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x72b86d` | **CBRANCH** | `` | `(ram, 0x72b960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x72b86d` | **COPY** | `(unique, 0x100007c7, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 113 | `0x72b86d` | **COPY** | `(unique, 0x100007f5, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x72b873` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70150, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x72b87a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x72b885` | **INT2FLOAT** | `(unique, 0x100003a3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 117 | `0x72b88d` | **FLOAT_MULT** | `(unique, 0x1000038b, 4)` | `(unique, 0x100003a3, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x72b893` | **FLOAT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000039f, 4)` | Floating-point addition |
| 119 | `0x72b893` | **INT2FLOAT** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 120 | `0x72b897` | **FLOAT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038f, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x72b8a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000393, 4), (ram, 0xc8130c, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x72b8ac` | **CBRANCH** | `` | `(ram, 0x72b947, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x72b8ac` | **COPY** | `(unique, 0x100007fd, 4)` | `(unique, 0x10000393, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x72b8b4` | **CALL** | `` | `(ram, 0x72a640, 8), (const, 0x0, 4)` | Direct function call |
| 125 | `0x72b8b4` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72b8b4` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x72b8b4` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x72b8b4` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x72b8b4` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x72b8b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x72b8b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x72b8b4` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x72b8b4` | **COPY** | `(unique, 0x10000785, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x72b8c9` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc81318, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 180 | `0x72b8cf` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x72b8d6` | **CBRANCH** | `` | `(ram, 0x72b932, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x72b8dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x72b8df` | **CBRANCH** | `` | `(ram, 0x72b8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x72b8e1` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 185 | `0x72b8e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x72b8e4` | **BRANCH** | `` | `(ram, 0x72b8eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x72b8e6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x72b8eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x72b8eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x72b8eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x72b8ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000855, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 192 | `0x72b8ee` | **CAST** | `(unique, 0x10000855, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x72b8f9` | **CBRANCH** | `` | `(ram, 0x72b955, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x72b8f9` | **COPY** | `(unique, 0x100007c9, 2)` | `(unique, 0x10000785, 2)` | Direct copy/assignment of a value |
| 195 | `0x72b8f9` | **COPY** | `(unique, 0x100007f9, 4)` | `(unique, 0x10000393, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x72b900` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc81310, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x72b903` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x8000003f, 4)` | Bitwise AND |
| 198 | `0x72b903` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000859, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 199 | `0x72b903` | **CAST** | `(unique, 0x10000859, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x72b909` | **CBRANCH** | `` | `(ram, 0x72b910, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x72b90b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 202 | `0x72b90c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffc0, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x72b90f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x72b910` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x72b916` | **CALL** | `(VARIABLE, 0x0, 6)` | `(ram, 0x72a520, 8)` | Direct function call |
| 206 | `0x72b916` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x72b916` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x72b916` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x72b916` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x72b916` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x72b916` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x72b916` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x72b916` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x72b916` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x72b916` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x72b916` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x72b916` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x72b916` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x72b916` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x72b916` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x72b916` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x72b916` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x72b916` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x72b916` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x72b916` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x72b916` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x72b916` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x72b916` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x72b916` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x72b916` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x72b916` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x72b916` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x72b916` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x72b916` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x72b916` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x72b916` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x72b916` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x72b916` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x72b916` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x72b916` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x72b916` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x72b916` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x72b916` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x72b916` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x72b916` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x72b916` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x72b916` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(register, 0x4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x72b916` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x72b916` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x72b916` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x72b916` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x72b916` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x72b916` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x72b916` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x72b916` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x72b916` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x72b916` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x72b916` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x72b916` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x72b916` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 261 | `0x72b916` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x1000077a, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 262 | `0x72b916` | **INT_RIGHT** | `(unique, 0x1000077a, 6)` | `(unique, 0x1000085d, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x72b916` | **CAST** | `(unique, 0x1000085d, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x72b91b` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 265 | `0x72b91b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 266 | `0x72b91b` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 267 | `0x72b91b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x72b930` | **BRANCH** | `` | `(ram, 0x72b96e, 1)` | Unconditional jump to target address |
| 269 | `0x72b930` | **COPY** | `(unique, 0x100007c3, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 270 | `0x72b930` | **COPY** | `(unique, 0x100007ed, 4)` | `(unique, 0x10000393, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x72b939` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc81318, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x72b945` | **BRANCH** | `` | `(ram, 0x72b96e, 1)` | Unconditional jump to target address |
| 273 | `0x72b945` | **COPY** | `(unique, 0x100007c5, 2)` | `(unique, 0x10000785, 2)` | Direct copy/assignment of a value |
| 274 | `0x72b945` | **COPY** | `(unique, 0x100007f1, 4)` | `(unique, 0x10000393, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x72b96e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 276 | `0x72b96e` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100007c3, 2), (unique, 0x100007c5, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (ram, 0x8d6078, 4), (ram, 0x8d6078, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1), (ram, 0xb70150, 1...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4), (ram, 0xc812a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4), (ram, 0xc812bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4), (ram, 0xc812c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4), (ram, 0xc812c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1), (ram, 0xc812cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1), (ram, 0xc812cd, 1...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (ram, 0xc812d8, 4), (ram, 0xc812d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4), (ram, 0xc812dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4), (ram, 0xc812ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x72b96e` | **MULTIEQUAL** | `(unique, 0x10000801, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4), (ram, 0xc81310, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2), (ram, 0xc81318, 2...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(register, 0x4, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (ram, 0xc81338, 4), (ram, 0xc81338, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4), (ram, 0xc81444, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x72b96e` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x72b96e` | **COPY** | `(ram, 0xc8130c, 4)` | `(unique, 0x10000801, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x72b974` | **CBRANCH** | `` | `(ram, 0x72b980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x72b976` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x72b97a` | **CBRANCH** | `` | `(ram, 0x72baf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 334 | `0x72b97a` | **COPY** | `(unique, 0x100007b7, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x72b980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x72b984` | **CBRANCH** | `` | `(ram, 0x72b990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x72b986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x72b98a` | **CBRANCH** | `` | `(ram, 0x72baf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x72b98a` | **COPY** | `(unique, 0x100007b9, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x72b990` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 341 | `0x72b990` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x72b990` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x72b990` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x72b990` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x72b990` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x72b990` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x72b990` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x72b990` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x72b990` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x72b990` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x72b990` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x72b990` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x72b990` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x72b990` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x72b990` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x72b990` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x72b990` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x72b990` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x72b990` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x72b990` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x72b990` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x72b990` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x72b990` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x72b990` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x72b990` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x72b990` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x72b990` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x72b990` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x72b990` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x72b990` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x72b990` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x72b990` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x72b990` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x72b990` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x72b990` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x72b990` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x72b990` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x72b990` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x72b990` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x72b990` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x72b990` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x72b990` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x72b990` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x72b990` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72b990` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72b990` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72b990` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72b990` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72b990` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72b990` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x72b990` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x72b990` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x72b990` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x72b995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x72b997` | **CBRANCH** | `` | `(ram, 0x72bae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x72b997` | **COPY** | `(unique, 0x100007bb, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x72b99d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 398 | `0x72b99d` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72b99d` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x72b99d` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x72b99d` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x72b99d` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x72b99d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x72b99d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x72b99d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x72b99d` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x72b99d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x72b99d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x72b99d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x72b99d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x72b99d` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x72b99d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x72b99d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x72b99d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x72b99d` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x72b99d` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x72b99d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x72b99d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x72b99d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x72b99d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x72b99d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x72b99d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x72b99d` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x72b9a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 452 | `0x72b9a4` | **CBRANCH** | `` | `(ram, 0x72bae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 453 | `0x72b9a4` | **COPY** | `(unique, 0x100007bd, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x72b9b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 455 | `0x72b9b0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 456 | `0x72b9b8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 457 | `0x72b9bb` | **CBRANCH** | `` | `(ram, 0x72bae9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x72b9c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 459 | `0x72b9c8` | **CBRANCH** | `` | `(ram, 0x72bae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x72b9d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x72b9d5` | **CBRANCH** | `` | `(ram, 0x72ba88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x72b9db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 463 | `0x72b9db` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x72b9db` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x72b9db` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x72b9db` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x72b9db` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x72b9db` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x72b9db` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x72b9db` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x72b9db` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x72b9db` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x72b9db` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x72b9db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x72b9db` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x72b9db` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x72b9db` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x72b9db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x72b9db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x72b9db` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x72b9db` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x72b9db` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x72b9db` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x72b9db` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x72b9db` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x72b9db` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x72b9db` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x72b9db` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x72b9db` | **COPY** | `(unique, 0x10000784, 1)` | `(ram, 0xc812cc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x72b9e0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x72b9e8` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 519 | `0x72b9e8` | **CBRANCH** | `` | `(ram, 0x72ba36, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 520 | `0x72b9e8` | **COPY** | `(unique, 0x1000084b, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x72b9ef` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xc812c8, 4)` | Integer subtraction |
| | | | | | |
| 522 | `0x72b9f8` | **COPY** | `(ram, 0xc812cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x72b9ff` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x72ba04` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 525 | `0x72ba04` | **CBRANCH** | `` | `(ram, 0x72ba08, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x72ba04` | **COPY** | `(unique, 0x10000787, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x72ba06` | **COPY** | `(unique, 0x1000078b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x72ba08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000787, 4), (unique, 0x1000078b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x72ba0d` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x14, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 530 | `0x72ba0f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Integer multiplication |
| | | | | | |
| 531 | `0x72ba21` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 532 | `0x72ba28` | **COPY** | `(ram, 0xc812cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x72ba31` | **BRANCH** | `` | `(ram, 0x72bb17, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x72ba44` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xc812bc, 4)` | Integer subtraction |
| | | | | | |
| 535 | `0x72ba49` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x32, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 536 | `0x72ba49` | **CBRANCH** | `` | `(ram, 0x72bb12, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x72ba55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 538 | `0x72ba55` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x72ba55` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x72ba55` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x72ba55` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x72ba55` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x72ba55` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x72ba55` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x72ba55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x72ba55` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x72ba55` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x72ba55` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x72ba55` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x72ba55` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x72ba55` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x72ba55` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x72ba55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x72ba55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x72ba55` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x72ba55` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x72ba55` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x72ba55` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x72ba55` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x72ba55` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x72ba55` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x72ba55` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x72ba55` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x172f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x72ba67` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 592 | `0x72ba67` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 593 | `0x72ba6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000784, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x72ba75` | **CBRANCH** | `` | `(ram, 0x72bb1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 595 | `0x72ba75` | **COPY** | `(unique, 0x100007af, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x72ba7d` | **COPY** | `(ram, 0xc812bc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x72ba83` | **BRANCH** | `` | `(ram, 0x72bb1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x72ba88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 599 | `0x72ba88` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x72ba88` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x72ba88` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x72ba88` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x72ba88` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x72ba88` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x72ba88` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x72ba88` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x72ba88` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x72ba88` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x72ba88` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x72ba88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x72ba88` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x72ba88` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x72ba88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x72ba88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x72ba88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x72ba88` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x72ba88` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x72ba88` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x72ba88` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x72ba88` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x72ba88` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x72ba88` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x72ba88` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x72ba88` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x72ba9a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 653 | `0x72baa4` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Unsigned integer less-than (<) |
| 654 | `0x72baa4` | **CBRANCH** | `` | `(ram, 0x72bad4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 655 | `0x72baa4` | **COPY** | `(unique, 0x10000849, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x72baad` | **COPY** | `(ram, 0xc812c8, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x72bab7` | **COPY** | `(ram, 0xc812bc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x72bac4` | **COPY** | `(ram, 0xc812cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x72bacb` | **COPY** | `(ram, 0xc812cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x72bad2` | **BRANCH** | `` | `(ram, 0x72bb25, 1)` | Unconditional jump to target address |
| | | | | | |
| 661 | `0x72bae0` | **COPY** | `(ram, 0xc812cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x72bae7` | **BRANCH** | `` | `(ram, 0x72bb25, 1)` | Unconditional jump to target address |
| | | | | | |
| 663 | `0x72baf7` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100007b7, 2), (unique, 0x100007b9, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (ram, 0x8d6078, 4), (ram, 0x8d6078, 4...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1), (ram, 0xb70150, 1...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4), (ram, 0xc812a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4), (ram, 0xc812bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4), (ram, 0xc812c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4), (ram, 0xc812c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (ram, 0xc812d8, 4), (ram, 0xc812d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4), (ram, 0xc812dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4), (ram, 0xc812ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4), (ram, 0xc81310, 4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2), (ram, 0xc81318, 2...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (ram, 0xc81338, 4), (ram, 0xc81338, 4...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4), (ram, 0xc81444, 4...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x72baf7` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 715 | `0x72bb02` | **COPY** | `(ram, 0xc812cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x72bb09` | **COPY** | `(ram, 0xc812cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x72bb10` | **BRANCH** | `` | `(ram, 0x72bb25, 1)` | Unconditional jump to target address |
| 718 | `0x72bb10` | **COPY** | `(unique, 0x100007ad, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x72bb25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 720 | `0x72bb25` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000849, 2), (unique, 0x10000849, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (ram, 0x8d6078, 4), (ram, 0x8d6078, 4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1), (ram, 0xb70150, 1...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4), (ram, 0xc812a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4), (ram, 0xc812bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4), (ram, 0xc812c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4), (ram, 0xc812c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1), (ram, 0xc812cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1), (ram, 0xc812cd, 1...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (ram, 0xc812d8, 4), (ram, 0xc812d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4), (ram, 0xc812dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (ram, 0xc812e8, 4), (ram, 0xc812e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (ram, 0xc812ec, 4), (ram, 0xc812ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4), (ram, 0xc81310, 4...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2), (ram, 0xc81318, 2...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (ram, 0xc81338, 4), (ram, 0xc81338, 4...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4), (ram, 0xc81444, 4...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x72bb25` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x72bb27` | **CBRANCH** | `` | `(ram, 0x72bb87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 775 | `0x72bb27` | **COPY** | `(unique, 0x100007a3, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x72bb2b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc812c0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 777 | `0x72bb2b` | **CBRANCH** | `` | `(ram, 0x72bb87, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x72bb2b` | **COPY** | `(unique, 0x100007a5, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x72bb37` | **CALL** | `` | `(ram, 0x506800, 8), (const, 0x8d, 4)` | Direct function call |
| 780 | `0x72bb37` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x72bb37` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x72bb37` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x72bb37` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x72bb37` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x72bb37` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x72bb37` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x72bb37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x72bb37` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x72bb37` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x72bb37` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x72bb37` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x72bb37` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x72bb37` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x72bb37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x72bb37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x72bb37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x72bb37` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x72bb37` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x72bb37` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x72bb37` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x72bb37` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x72bb37` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x72bb37` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x72bb37` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x72bb37` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 833 | `0x72bb43` | **SUBPIECE** | `(register, 0x0, 1)` | `(ram, 0xc812c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 834 | `0x72bb45` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer addition |
| | | | | | |
| 835 | `0x72bb48` | **INT_MULT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer multiplication |
| 836 | `0x72bb48` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000867, 1)` | Zero-extend integer to a larger bit-width |
| 837 | `0x72bb48` | **CAST** | `(unique, 0x10000867, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x72bb4a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x72bb4f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc812c4, 4), (const, 0x28, 4)` | Integer multiplication |
| 840 | `0x72bb4f` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 841 | `0x72bb5a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (unique, 0x6f00, 4),...` | Direct function call |
| 842 | `0x72bb5a` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x72bb5a` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x72bb5a` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)