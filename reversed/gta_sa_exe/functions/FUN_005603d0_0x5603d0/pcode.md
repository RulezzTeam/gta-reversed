_Part 1 of 12_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005603d0`

> **Function:** `FUN_005603d0` | **Entry:** `0x5603d0` | **Total ops:** 10436

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007034f0` | `0x7034f0` | — | [method.md](../FUN_007034f0_0x7034f0/method.md) | No |
| `FUN_0055ffd0` | `0x55ffd0` | — | [method.md](../FUN_0055ffd0_0x55ffd0/method.md) | No |
| `FUN_0055f4b0` | `0x55f4b0` | — | [method.md](../FUN_0055f4b0_0x55f4b0/method.md) | No |
| `FUN_0055f870` | `0x55f870` | — | [method.md](../FUN_0055f870_0x55f870/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007076c0` | `0x7076c0` | — | [method.md](../FUN_007076c0_0x7076c0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| int[39] | int[39 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| uint3 | uint3 | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| char | char | — |
| short | short | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560210` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x560215, 4)` | Direct copy/assignment of a value |
| 1 | `0x560210` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7034f0, 8)` | Direct function call |
| 2 | `0x560210` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x560210` | **MULTIEQUAL** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (ram, 0x8cdecd, 1), (ram, 0x8cdecd, 1)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x560210` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x560210` | **MULTIEQUAL** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (ram, 0x8cdee0, 4), (ram, 0x8cdee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x560210` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x560210` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x560210` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x560210` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (ram, 0xb70150, 2), (ram, 0xb70150, 2)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x560210` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x560210` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x560210` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (ram, 0xb79e30, 4), (ram, 0xb79e30, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x560210` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (ram, 0xb79e34, 4), (ram, 0xb79e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x560210` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (ram, 0xb79e38, 4), (ram, 0xb79e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x560210` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x560210` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (ram, 0xb79e40, 4), (ram, 0xb79e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x560210` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x560210` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4), (ram, 0xb79e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x560210` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x560210` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x560210` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x560210` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x560210` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (ram, 0xb7cb10, 1), (ram, 0xb7cb10, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (ram, 0xb7cb11, 1), (ram, 0xb7cb11, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (ram, 0xb7cb12, 1), (ram, 0xb7cb12, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (ram, 0xb7cb20, 2), (ram, 0xb7cb20, 2)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (ram, 0xb7cb24, 2), (ram, 0xb7cb24, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x560210` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x560210` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x560210` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x560210` | **MULTIEQUAL** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (ram, 0xba6784, 4), (ram, 0xba6784, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x560210` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1), (ram, 0xc402b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x560210` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1), (ram, 0xc402b9, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x560210` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (ram, 0xc812ac, 1), (ram, 0xc812ac, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x560210` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x560210` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x560210` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x560210` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x560210` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x560210` | **MULTIEQUAL** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (ram, 0xc81334, 4), (ram, 0xc81334, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x560210` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x560210` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1976, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x560215` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x560217` | **CBRANCH** | `` | `(ram, 0x560323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x560225` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x56022c` | **CBRANCH** | `` | `(ram, 0x56028e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56022e` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x560234` | **COPY** | `(ram, 0xb7c4ea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x56023a` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x560240` | **COPY** | `(ram, 0xb7c4a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x560245` | **COPY** | `(ram, 0xb7c4a4, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x56024f` | **COPY** | `(ram, 0xb7c4a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x560254` | **COPY** | `(ram, 0xb7c4ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x560259` | **COPY** | `(ram, 0xb7c4b0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x560263` | **COPY** | `(ram, 0xb7c4b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x560268` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x56026e` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x560275` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x56027b` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x560281` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x560288` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x56028e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x56028e` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x560294` | **CBRANCH** | `` | `(ram, 0x560323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x56029a` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x5602a0` | **COPY** | `(ram, 0xb7c4ea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5602a6` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5602ac` | **COPY** | `(ram, 0xb7c4f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x5602b6` | **COPY** | `(ram, 0xb7c53c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5602bb` | **COPY** | `(ram, 0xb7c540, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5602c1` | **COPY** | `(ram, 0xb7c4a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5602cb` | **COPY** | `(ram, 0xb7c4a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5602d5` | **COPY** | `(ram, 0xb7c4a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5602df` | **COPY** | `(ram, 0xb7c4ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5602e9` | **COPY** | `(ram, 0xb7c4b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5602f3` | **COPY** | `(ram, 0xb7c4b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x5602fd` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x560303` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x560309` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x560310` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x560316` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x56031c` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x560323` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 171 | `0x560323` | **COPY** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1)` | Direct copy/assignment of a value |
| 172 | `0x560323` | **COPY** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4)` | Direct copy/assignment of a value |
| 173 | `0x560323` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 174 | `0x560323` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 175 | `0x560323` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 176 | `0x560323` | **COPY** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2)` | Direct copy/assignment of a value |
| 177 | `0x560323` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 178 | `0x560323` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 179 | `0x560323` | **COPY** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4)` | Direct copy/assignment of a value |
| 180 | `0x560323` | **COPY** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4)` | Direct copy/assignment of a value |
| 181 | `0x560323` | **COPY** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4)` | Direct copy/assignment of a value |
| 182 | `0x560323` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 183 | `0x560323` | **COPY** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4)` | Direct copy/assignment of a value |
| 184 | `0x560323` | **COPY** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4)` | Direct copy/assignment of a value |
| 185 | `0x560323` | **COPY** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4)` | Direct copy/assignment of a value |
| 186 | `0x560323` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 187 | `0x560323` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |
| 188 | `0x560323` | **COPY** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4)` | Direct copy/assignment of a value |
| 189 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x560323` | **COPY** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4)` | Direct copy/assignment of a value |
| 191 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x560323` | **COPY** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4)` | Direct copy/assignment of a value |
| 193 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x560323` | **COPY** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4)` | Direct copy/assignment of a value |
| 195 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x560323` | **COPY** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4)` | Direct copy/assignment of a value |
| 197 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x560323` | **COPY** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4)` | Direct copy/assignment of a value |
| 199 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x560323` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2)` | Direct copy/assignment of a value |
| 201 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x560323` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2)` | Direct copy/assignment of a value |
| 203 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x560323` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2)` | Direct copy/assignment of a value |
| 205 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x560323` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 207 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x560323` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 209 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x560323` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 211 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x560323` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2)` | Direct copy/assignment of a value |
| 213 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x560323` | **COPY** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2)` | Direct copy/assignment of a value |
| 215 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x560323` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2)` | Direct copy/assignment of a value |
| 217 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x560323` | **COPY** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4)` | Direct copy/assignment of a value |
| 219 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x560323` | **COPY** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4)` | Direct copy/assignment of a value |
| 221 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x560323` | **COPY** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2)` | Direct copy/assignment of a value |
| 223 | `0x560323` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x560323` | **COPY** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1)` | Direct copy/assignment of a value |
| 225 | `0x560323` | **COPY** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1)` | Direct copy/assignment of a value |
| 226 | `0x560323` | **COPY** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1)` | Direct copy/assignment of a value |
| 227 | `0x560323` | **COPY** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2)` | Direct copy/assignment of a value |
| 228 | `0x560323` | **COPY** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2)` | Direct copy/assignment of a value |
| 229 | `0x560323` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 230 | `0x560323` | **COPY** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4)` | Direct copy/assignment of a value |
| 231 | `0x560323` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 232 | `0x560323` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| 233 | `0x560323` | **COPY** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1)` | Direct copy/assignment of a value |
| 234 | `0x560323` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 235 | `0x560323` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 236 | `0x560323` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 237 | `0x560323` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 238 | `0x560323` | **COPY** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x5603f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x5603fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffba4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x56040c` | **CALL** | `` | `(ram, 0x55ffd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 242 | `0x56040c` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x56040c` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x56040c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x56040c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x56040c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x56040c` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x56040c` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x56040c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x56040c` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x56040c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56040c` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56040c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56040c` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x56040c` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x56040c` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x56040c` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x56040c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x56040c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x56040c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x56040c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x56040c` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x56040c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x56040c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x56040c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x56041a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x56041f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x560431` | **CALL** | `` | `(ram, 0x55ffd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 306 | `0x560431` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x560431` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x560431` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x560431` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x560431` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x560431` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x560431` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x560431` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x560431` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x560431` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x560431` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x560431` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x560431` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x560431` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x560431` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x560431` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x560431` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x560431` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x560431` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x560431` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x560431` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x560431` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x560431` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x560431` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x560431` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x560431` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x560431` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x560431` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x560431` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x560431` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x560431` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x560431` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x560431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x56043d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x56043f` | **CBRANCH** | `` | `(ram, 0x56049e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x560446` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x56044b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x56045d` | **CALL** | `` | `(ram, 0x55ffd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 372 | `0x56045d` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x56045d` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x56045d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x56045d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x56045d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x56045d` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x56045d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x56045d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x56045d` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x56045d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x56045d` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x56045d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x56045d` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x56045d` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x56045d` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x56045d` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x56045d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x56045d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x56045d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x56045d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x56045d` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x56045d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x56045d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x56045d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x56045d` | **COPY** | `(unique, 0x10000e22, 4)` | `(stack, 0xfffffffffffffbc0, 4)` | Direct copy/assignment of a value |
| 434 | `0x56045d` | **COPY** | `(unique, 0x10000e26, 4)` | `(stack, 0xfffffffffffffbc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x560469` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x56046b` | **CBRANCH** | `` | `(ram, 0x5604a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x560471` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x560471` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x560474` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbc4, 4)` | Load value from memory address |
| 440 | `0x560474` | **FLOAT_SUB** | `(unique, 0x1000019e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 441 | `0x560476` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x560476` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x560479` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbc8, 4)` | Load value from memory address |
| 444 | `0x560479` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 445 | `0x56047f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000019e, 4), (unique, 0x100001a6, 4)` | Floating-point less-than |
| | | | | | |
| 446 | `0x560482` | **CBRANCH** | `` | `(ram, 0x5604a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x56048c` | **COPY** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x560490` | **COPY** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x560494` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(unique, 0x10000e26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x560498` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(unique, 0x10000e22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x56049c` | **BRANCH** | `` | `(ram, 0x5604a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x56049e` | **COPY** | `(stack, 0xfffffffffffffbc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (ram, 0x8cdecd, 1), (ram, 0x8cdecd, 1...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (ram, 0x8cdee0, 4), (ram, 0x8cdee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (ram, 0xb70150, 2), (ram, 0xb70150, 2...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (ram, 0xb79e30, 4), (ram, 0xb79e30, 4...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (ram, 0xb79e34, 4), (ram, 0xb79e34, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (ram, 0xb79e38, 4), (ram, 0xb79e38, 4...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (ram, 0xb79e40, 4), (ram, 0xb79e40, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4), (ram, 0xb79e44, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4), (ram, 0xb79e48, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4), (ram, 0xb7c484, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4), (ram, 0xb7c4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4), (ram, 0xb7c4a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4), (ram, 0xb7c4a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4), (ram, 0xb7c4ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4), (ram, 0xb7c4b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4), (ram, 0xb7c4b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2), (ram, 0xb7c4ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4), (ram, 0xb7c4f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4), (ram, 0xb7c53c, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (ram, 0xb7cb10, 1), (ram, 0xb7cb10, 1...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (ram, 0xb7cb11, 1), (ram, 0xb7cb11, 1...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (ram, 0xb7cb12, 1), (ram, 0xb7cb12, 1...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (ram, 0xb7cb20, 2), (ram, 0xb7cb20, 2...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (ram, 0xb7cb24, 2), (ram, 0xb7cb24, 2...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (ram, 0xba6784, 4), (ram, 0xba6784, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (ram, 0xc402b8, 1), (ram, 0xc402b8, 1...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (ram, 0xc402b9, 1), (ram, 0xc402b9, 1...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (ram, 0xc812ac, 1), (ram, 0xc812ac, 1...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5604a6` | **MULTIEQUAL** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (ram, 0xc81334, 4), (ram, 0xc81334, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5604a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x5604ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x5604b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x5604c3` | **CALL** | `` | `(ram, 0x55ffd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 517 | `0x5604c3` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5604c3` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5604c3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5604c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5604c3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5604c3` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5604c3` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5604c3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5604c3` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5604c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5604c3` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5604c3` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5604c3` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5604c3` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5604c3` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5604c3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5604c3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5604c3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5604c3` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5604c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5604c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5604c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5604c3` | **COPY** | `(unique, 0x10000e1c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x5604c8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 580 | `0x5604cf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70150, 1)` | Zero-extend integer to a larger bit-width |
| 581 | `0x5604cf` | **SUBPIECE** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 582 | `0x5604d6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70153, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 583 | `0x5604e4` | **INT2FLOAT** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 584 | `0x5604ec` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x1000026a, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 585 | `0x5604f2` | **INT2FLOAT** | `(unique, 0x10000266, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 586 | `0x5604fa` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000266, 4), (const, 0x3991a2b4, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x560500` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x1000025e, 4), (unique, 0x100001de, 4)` | Floating-point addition |
| | | | | | |
| 588 | `0x560502` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001e6, 4), (unique, 0x1000025a, 4)` | Floating-point addition |
| 589 | `0x560502` | **INT2FLOAT** | `(unique, 0x1000025a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 590 | `0x560506` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41bffdf4, 4), (unique, 0x100001ee, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 591 | `0x560511` | **CBRANCH** | `` | `(ram, 0x56051b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x560515` | **COPY** | `(unique, 0x10000252, 4)` | `(const, 0x41bffdf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x56051b` | **INT_ZEXT** | `(unique, 0x10000dfc, 4)` | `(unique, 0x10000e00, 1)` | Zero-extend integer to a larger bit-width |
| 594 | `0x56051b` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(unique, 0x100001ee, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x560526` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x56052c` | **INT2FLOAT** | `(unique, 0x10000df8, 4)` | `(unique, 0x10000dfc, 4)` | P-code operation |
| | | | | | |
| 597 | `0x560532` | **FLOAT_LESSEQUAL** | `(unique, 0x10000df3, 1)` | `(unique, 0x10000df8, 4), (unique, 0x100001f2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 598 | `0x560539` | **CBRANCH** | `` | `(ram, 0x56055f, 1), (unique, 0x10000df3, 1)` | Conditional branch based on boolean condition |
| 599 | `0x560539` | **MULTIEQUAL** | `(unique, 0x10000def, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x560539` | **MULTIEQUAL** | `(unique, 0x10000e00, 1)` | `(unique, 0x10000ea0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x560539` | **COPY** | `(unique, 0x10000ea0, 1)` | `(ram, 0x8cdecd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x560540` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b37, 4), (unique, 0x10000ea5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 603 | `0x560540` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 604 | `0x560540` | **PTRSUB** | `(unique, 0x10000b37, 4)` | `(const, 0x0, 4), (const, 0x8cdece, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x560540` | **CAST** | `(unique, 0x10000ea5, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x560547` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(unique, 0x10000ea9, 4), (const, 0x1, 4)` | Integer addition |
| 607 | `0x560547` | **CAST** | `(unique, 0x10000ea9, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| 608 | `0x560547` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x56055f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb1, 4), (const, 0x1, 4)` | Integer addition |
| 610 | `0x56055f` | **CAST** | `(unique, 0x10000eb1, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x560562` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 612 | `0x560562` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000eb5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 613 | `0x560562` | **CAST** | `(unique, 0x10000eb5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x560568` | **CBRANCH** | `` | `(ram, 0x56056f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x56056a` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 616 | `0x56056b` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 617 | `0x56056e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 618 | `0x56056f` | **INT_ADD** | `(unique, 0x10000ebd, 4)` | `(unique, 0x10000eb9, 4), (const, 0x8cdecc, 4)` | Integer addition |
| 619 | `0x56056f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x56056f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 621 | `0x56056f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x56056f` | **CAST** | `(unique, 0x10000eb9, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| 623 | `0x56056f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x560576` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b33, 4), (unique, 0x10000ec1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 625 | `0x560576` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x560576` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 627 | `0x560576` | **PTRSUB** | `(unique, 0x10000b33, 4)` | `(const, 0x0, 4), (const, 0x8cdecd, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x560576` | **CAST** | `(unique, 0x10000ec1, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x560581` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 630 | `0x560587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 631 | `0x560589` | **INT2FLOAT** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 632 | `0x560597` | **FLOAT_SUB** | `(unique, 0x10000236, 4)` | `(unique, 0x100001f2, 4), (unique, 0x10000242, 4)` | Floating-point subtraction |
| | | | | | |
| 633 | `0x5605a0` | **FLOAT_DIV** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023e, 4)` | Floating-point division |
| 634 | `0x5605a0` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000ec5, 4)` | P-code operation |
| 635 | `0x5605a0` | **CAST** | `(unique, 0x10000ec5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x5605af` | **COPY** | `(stack, 0xfffffffffffffbd0, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x5605b3` | **COPY** | `(ram, 0xb7cb20, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x5605ba` | **COPY** | `(ram, 0xb7cb24, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x5605cd` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000023a, 4)` | Floating-point subtraction |
| | | | | | |
| 640 | `0x5605d5` | **CBRANCH** | `` | `(ram, 0x5605f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x5605d7` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x1c, 4)` | Integer addition |
| 642 | `0x5605d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x5605d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x5605df` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7, 4), (unique, 0x10000ecd, 4)` | Signed integer less-than (<) |
| 645 | `0x5605df` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18900, 1)` | Zero-extend integer to a larger bit-width |
| 646 | `0x5605df` | **CAST** | `(unique, 0x10000ecd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x5605e2` | **INT_ADD** | `(unique, 0x10000ed1, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 648 | `0x5605e2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ed1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x5605e5` | **INT_AND** | `(unique, 0x10000ed5, 4)` | `(unique, 0x17200, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 650 | `0x5605e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000ed9, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 651 | `0x5605e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| 652 | `0x5605e5` | **CAST** | `(unique, 0x10000ed9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x5605ee` | **CBRANCH** | `` | `(ram, 0x5605f5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x5605f0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000edd, 4), (const, 0x1, 4)` | Integer subtraction |
| 655 | `0x5605f0` | **CAST** | `(unique, 0x10000edd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x5605f1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 657 | `0x5605f4` | **INT_ADD** | `(unique, 0x10000ee1, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 658 | `0x5605f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ee1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x5605f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5605f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x5605ff` | **INT_SEXT** | `(register, 0x18, 4)` | `(ram, 0xc81320, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 662 | `0x560602` | **FLOAT_SUB** | `(unique, 0x1000029e, 4)` | `(const, 0x3f800000, 4), (ram, 0xc8130c, 4)` | Floating-point subtraction |
| | | | | | |
| 663 | `0x560613` | **CALL** | `` | `(ram, 0x55f4b0, 8), (unique, 0x10000def, 4)` | Direct function call |
| 664 | `0x560613` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x560613` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x560613` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x560613` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x560613` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x560613` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x560613` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x560613` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x560613` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x560613` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x560613` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x560613` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x560613` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x560613` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x560613` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x560613` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x560613` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x560613` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x560613` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x560613` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x560613` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x560613` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x560613` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x560613` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x560613` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x560613` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x560613` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x560613` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x560613` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x560613` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(unique, 0x10000e5c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(unique, 0x1000029e, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(unique, 0x10000e60, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(unique, 0x1000028a, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(unique, 0x1000023a, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(unique, 0x10000e64, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x560613` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x560613` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x560613` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x560613` | **COPY** | `(unique, 0x10000e5c, 4)` | `(unique, 0x10000def, 4)` | Direct copy/assignment of a value |
| 732 | `0x560613` | **COPY** | `(unique, 0x10000e60, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 733 | `0x560613` | **COPY** | `(unique, 0x10000e64, 4)` | `(unique, 0x10000def, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x56061e` | **CALL** | `` | `(ram, 0x55f4b0, 8)` | Direct function call |
| 735 | `0x56061e` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x56061e` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x56061e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x56061e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x56061e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x56061e` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x56061e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x56061e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x56061e` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x56061e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4ac, 4)` | `(ram, 0xb7c4ac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4b0, 4)` | `(ram, 0xb7c4b0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4b4, 4)` | `(ram, 0xb7c4b4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4ea, 2)` | `(ram, 0xb7c4ea, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c4f8, 4)` | `(ram, 0xb7c4f8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c53c, 4)` | `(ram, 0xb7c53c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x56061e` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb10, 1)` | `(ram, 0xb7cb10, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb11, 1)` | `(ram, 0xb7cb11, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb12, 1)` | `(ram, 0xb7cb12, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb20, 2)` | `(ram, 0xb7cb20, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb24, 2)` | `(ram, 0xb7cb24, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x56061e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x56061e` | **INDIRECT** | `(ram, 0xba6784, 4)` | `(ram, 0xba6784, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x56061e` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x56061e` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x56061e` | **INDIRECT** | `(ram, 0xc812ac, 1)` | `(ram, 0xc812ac, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x56061e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x56061e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x56061e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x56061e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x56061e` | **INDIRECT** | `(ram, 0xc81334, 4)` | `(ram, 0xc81334, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffb80, 4)` | `(unique, 0x10000e54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffb84, 4)` | `(unique, 0x10000e58, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffba8, 4)` | `(stack, 0xfffffffffffffba8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbc8, 4)` | `(stack, 0xfffffffffffffbc8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbd0, 4)` | `(stack, 0xfffffffffffffbd0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x56061e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x56061e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x56061e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x56061e` | **SUBPIECE** | `(stack, 0xfffffffffffffb80, 2)` | `(stack, 0xfffffffffffffb80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 805 | `0x56061e` | **COPY** | `(unique, 0x10000e54, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 806 | `0x56061e` | **COPY** | `(unique, 0x10000e58, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x560623` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000e1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 808 | `0x560633` | **CALL** | `` | `(ram, 0x55f4b0, 8), (unique, 0x10000def, 4), (register, 0...` | Direct function call |
| 809 | `0x560633` | **INDIRECT** | `(ram, 0x8cdecd, 1)` | `(ram, 0x8cdecd, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x560633` | **INDIRECT** | `(ram, 0x8cdee0, 4)` | `(ram, 0x8cdee0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x560633` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x560633` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x560633` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x560633` | **INDIRECT** | `(ram, 0xb70150, 2)` | `(ram, 0xb70150, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x560633` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x560633` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x560633` | **INDIRECT** | `(ram, 0xb79e30, 4)` | `(ram, 0xb79e30, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x560633` | **INDIRECT** | `(ram, 0xb79e34, 4)` | `(ram, 0xb79e34, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x560633` | **INDIRECT** | `(ram, 0xb79e38, 4)` | `(ram, 0xb79e38, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x560633` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x560633` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x560633` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x560633` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x560633` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x560633` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x560633` | **INDIRECT** | `(ram, 0xb7c4a0, 4)` | `(ram, 0xb7c4a0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x560633` | **INDIRECT** | `(ram, 0xb7c4a4, 4)` | `(ram, 0xb7c4a4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x560633` | **INDIRECT** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)