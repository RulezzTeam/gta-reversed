# P-code Listing: `FUN_00755d80`

> **Function:** `FUN_00755d80` | **Entry:** `0x755d80` | **Total ops:** 514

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
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755d88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x755d8a` | **CBRANCH** | `` | `(ram, 0x755da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x755d92` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 3 | `0x755d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x755d92` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926c4, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x755d92` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x755d92` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x755d92` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x755d92` | **INDIRECT** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x755d92` | **INDIRECT** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x755d92` | **INDIRECT** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x755d92` | **INDIRECT** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x755d92` | **INDIRECT** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x755d92` | **INDIRECT** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x755d92` | **INDIRECT** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x755d92` | **INDIRECT** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x755d92` | **INDIRECT** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x755d92` | **INDIRECT** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x755d92` | **INDIRECT** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x755d92` | **INDIRECT** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x755d92` | **INDIRECT** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x755d92` | **INDIRECT** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x755d92` | **INDIRECT** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x755d92` | **INDIRECT** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x755d92` | **INDIRECT** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x755d92` | **INDIRECT** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x755d92` | **INDIRECT** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x755d92` | **INDIRECT** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x755d92` | **INDIRECT** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x755d92` | **INDIRECT** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x755d92` | **INDIRECT** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x755d92` | **INDIRECT** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x755d92` | **INDIRECT** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x755d92` | **INDIRECT** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x755d92` | **INDIRECT** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x755d92` | **INDIRECT** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x755d92` | **INDIRECT** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x755d92` | **INDIRECT** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x755d92` | **INDIRECT** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x755d92` | **INDIRECT** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x755d92` | **INDIRECT** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x755d92` | **INDIRECT** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x755d92` | **INDIRECT** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x755d92` | **INDIRECT** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x755d92` | **INDIRECT** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x755d92` | **INDIRECT** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x755d92` | **INDIRECT** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x755d92` | **INDIRECT** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x755d92` | **INDIRECT** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x755d92` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x755d92` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x755d92` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x755d92` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x755d92` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x755d92` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x755d92` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x755d92` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x755d92` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x755d92` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x755d92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x755d92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x755d9b` | **COPY** | `(ram, 0xc926c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x755da1` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x755da1` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x755da1` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x755da1` | **MULTIEQUAL** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (ram, 0x8e2424, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (ram, 0xc925e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (ram, 0xc925e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (ram, 0xc925ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (ram, 0xc925f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (ram, 0xc925f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (ram, 0xc925f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (ram, 0xc925fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (ram, 0xc92600, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (ram, 0xc92604, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (ram, 0xc92608, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (ram, 0xc9260c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (ram, 0xc92610, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (ram, 0xc92630, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (ram, 0xc92648, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (ram, 0xc9264c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (ram, 0xc92650, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (ram, 0xc92654, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (ram, 0xc92658, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (ram, 0xc9265c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (ram, 0xc92660, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (ram, 0xc92664, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (ram, 0xc92668, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (ram, 0xc9266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (ram, 0xc92670, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (ram, 0xc92674, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (ram, 0xc92678, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (ram, 0xc9267c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (ram, 0xc92680, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (ram, 0xc92684, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (ram, 0xc92688, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (ram, 0xc9268c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (ram, 0xc92690, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (ram, 0xc92694, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (ram, 0xc92698, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (ram, 0xc9269c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (ram, 0xc926a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (ram, 0xc926a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (ram, 0xc926a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (ram, 0xc926ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (ram, 0xc926b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (ram, 0xc926cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (ram, 0xc926d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (ram, 0xc926d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (ram, 0xc926dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x755da1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x755da6` | **COPY** | `(ram, 0xc926b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x755dac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x755dae` | **COPY** | `(ram, 0xc926bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x755db4` | **COPY** | `(ram, 0xc926c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x755dba` | **CBRANCH** | `` | `(ram, 0x755dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x755dc3` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 120 | `0x755dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x755dc3` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926c8, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x755dc3` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x755dc3` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x755dc3` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x755dc3` | **INDIRECT** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x755dc3` | **INDIRECT** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x755dc3` | **INDIRECT** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x755dc3` | **INDIRECT** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x755dc3` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x755dc3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x755dc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x755dcc` | **COPY** | `(ram, 0xc926c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (ram, 0x8e2424, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (ram, 0xc925e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (ram, 0xc925e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (ram, 0xc925ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (ram, 0xc925f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (ram, 0xc925f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (ram, 0xc925f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (ram, 0xc925fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (ram, 0xc92600, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (ram, 0xc92604, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (ram, 0xc92608, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (ram, 0xc9260c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (ram, 0xc92610, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (ram, 0xc92630, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (ram, 0xc92648, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (ram, 0xc9264c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (ram, 0xc92650, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (ram, 0xc92654, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (ram, 0xc92658, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (ram, 0xc9265c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (ram, 0xc92660, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (ram, 0xc92664, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (ram, 0xc92668, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (ram, 0xc9266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (ram, 0xc92670, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (ram, 0xc92674, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (ram, 0xc92678, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (ram, 0xc9267c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (ram, 0xc92680, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (ram, 0xc92684, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (ram, 0xc92688, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (ram, 0xc9268c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (ram, 0xc92690, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (ram, 0xc92694, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (ram, 0xc92698, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (ram, 0xc9269c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (ram, 0xc926a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (ram, 0xc926a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (ram, 0xc926a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (ram, 0xc926ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (ram, 0xc926b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (ram, 0xc926b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (ram, 0xc926bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (ram, 0xc926c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (ram, 0xc926d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (ram, 0xc926dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x755dd2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x755dd7` | **COPY** | `(ram, 0xc926cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x755ddd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc926d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x755ddf` | **COPY** | `(ram, 0xc926d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x755de5` | **CBRANCH** | `` | `(ram, 0x755dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x755dee` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 237 | `0x755dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x755dee` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc926d4, 4)` | Indirect (virtual/computed) function call |
| 239 | `0x755dee` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x755dee` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x755dee` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x755dee` | **INDIRECT** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x755dee` | **INDIRECT** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x755dee` | **INDIRECT** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x755dee` | **INDIRECT** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x755dee` | **INDIRECT** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x755dee` | **INDIRECT** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x755dee` | **INDIRECT** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x755dee` | **INDIRECT** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x755dee` | **INDIRECT** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x755dee` | **INDIRECT** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x755dee` | **INDIRECT** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x755dee` | **INDIRECT** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x755dee` | **INDIRECT** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x755dee` | **INDIRECT** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x755dee` | **INDIRECT** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x755dee` | **INDIRECT** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x755dee` | **INDIRECT** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x755dee` | **INDIRECT** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x755dee` | **INDIRECT** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x755dee` | **INDIRECT** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x755dee` | **INDIRECT** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x755dee` | **INDIRECT** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x755dee` | **INDIRECT** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x755dee` | **INDIRECT** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x755dee` | **INDIRECT** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x755dee` | **INDIRECT** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x755dee` | **INDIRECT** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x755dee` | **INDIRECT** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x755dee` | **INDIRECT** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x755dee` | **INDIRECT** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x755dee` | **INDIRECT** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x755dee` | **INDIRECT** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x755dee` | **INDIRECT** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x755dee` | **INDIRECT** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x755dee` | **INDIRECT** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x755dee` | **INDIRECT** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x755dee` | **INDIRECT** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x755dee` | **INDIRECT** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x755dee` | **INDIRECT** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x755dee` | **INDIRECT** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x755dee` | **INDIRECT** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x755dee` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x755dee` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x755dee` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x755dee` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x755dee` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x755dee` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x755dee` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x755dee` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x755dee` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x755dee` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x755dee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x755dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x755df7` | **COPY** | `(ram, 0xc926d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x755dfd` | **COPY** | `(ram, 0xc926d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 297 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (ram, 0x8e2424, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (ram, 0xc925e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (ram, 0xc925e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (ram, 0xc925ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (ram, 0xc925f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (ram, 0xc925f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (ram, 0xc925f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (ram, 0xc925fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (ram, 0xc92600, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (ram, 0xc92604, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (ram, 0xc92608, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (ram, 0xc9260c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (ram, 0xc92610, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (ram, 0xc92630, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (ram, 0xc92648, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (ram, 0xc9264c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (ram, 0xc92650, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (ram, 0xc92654, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (ram, 0xc92658, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (ram, 0xc9265c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (ram, 0xc92660, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (ram, 0xc92664, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (ram, 0xc92668, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (ram, 0xc9266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (ram, 0xc92670, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (ram, 0xc92674, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (ram, 0xc92678, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (ram, 0xc9267c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (ram, 0xc92680, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (ram, 0xc92684, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (ram, 0xc92688, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (ram, 0xc9268c, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (ram, 0xc92690, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (ram, 0xc92694, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (ram, 0xc92698, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (ram, 0xc9269c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (ram, 0xc926a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (ram, 0xc926a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (ram, 0xc926a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (ram, 0xc926ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (ram, 0xc926b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (ram, 0xc926b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (ram, 0xc926bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (ram, 0xc926c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (ram, 0xc926c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (ram, 0xc926c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (ram, 0xc926cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (ram, 0xc926d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (ram, 0xc926d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x755dfd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 350 | `0x755e03` | **COPY** | `(ram, 0xc926dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x755e09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| 352 | `0x755e09` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x755e09` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x755e09` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x755e09` | **INDIRECT** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x755e09` | **INDIRECT** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x755e09` | **INDIRECT** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x755e09` | **INDIRECT** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x755e09` | **INDIRECT** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x755e09` | **INDIRECT** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x755e09` | **INDIRECT** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x755e09` | **INDIRECT** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x755e09` | **INDIRECT** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x755e09` | **INDIRECT** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x755e09` | **INDIRECT** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x755e09` | **INDIRECT** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x755e09` | **INDIRECT** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x755e09` | **INDIRECT** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x755e09` | **INDIRECT** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x755e09` | **INDIRECT** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x755e09` | **INDIRECT** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x755e09` | **INDIRECT** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x755e09` | **INDIRECT** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x755e09` | **INDIRECT** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x755e09` | **INDIRECT** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x755e09` | **INDIRECT** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x755e09` | **INDIRECT** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x755e09` | **INDIRECT** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x755e09` | **INDIRECT** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x755e09` | **INDIRECT** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x755e09` | **INDIRECT** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x755e09` | **INDIRECT** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x755e09` | **INDIRECT** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x755e09` | **INDIRECT** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x755e09` | **INDIRECT** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x755e09` | **INDIRECT** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x755e09` | **INDIRECT** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x755e09` | **INDIRECT** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x755e09` | **INDIRECT** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x755e09` | **INDIRECT** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x755e09` | **INDIRECT** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x755e09` | **INDIRECT** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x755e09` | **INDIRECT** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x755e09` | **INDIRECT** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x755e09` | **INDIRECT** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x755e09` | **INDIRECT** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x755e09` | **INDIRECT** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x755e09` | **INDIRECT** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x755e09` | **INDIRECT** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x755e09` | **INDIRECT** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x755e09` | **INDIRECT** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x755e09` | **INDIRECT** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x755e09` | **INDIRECT** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x755e09` | **INDIRECT** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x755e09` | **INDIRECT** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x755e09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x755e0e` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Integer addition |
| 408 | `0x755e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x755e0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x755e14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x755e1c` | **CBRANCH** | `` | `(ram, 0x755e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x755e1e` | **COPY** | `(ram, 0xc926b4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x755e28` | **COPY** | `(ram, 0x8e2418, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 414 | `0x755e28` | **MULTIEQUAL** | `(ram, 0xc926b4, 4)` | `(unique, 0x17200, 4), (ram, 0xc926b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x755e32` | **COPY** | `(ram, 0x8e241c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x755e3c` | **COPY** | `(ram, 0x8e2420, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x755e46` | **COPY** | `(ram, 0x8e2424, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x755e50` | **COPY** | `(ram, 0xc92648, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x755e5a` | **COPY** | `(ram, 0xc9264c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x755e64` | **COPY** | `(ram, 0xc92650, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x755e6e` | **COPY** | `(ram, 0xc92654, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x755e78` | **COPY** | `(ram, 0xc92658, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x755e82` | **COPY** | `(ram, 0xc92688, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x755e8c` | **COPY** | `(ram, 0xc9268c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x755e96` | **COPY** | `(ram, 0xc92690, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x755ea0` | **COPY** | `(ram, 0xc9265c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x755eaa` | **COPY** | `(ram, 0xc92660, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x755eb4` | **COPY** | `(ram, 0xc92664, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x755ebe` | **COPY** | `(ram, 0xc92668, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x755ec8` | **COPY** | `(ram, 0xc9266c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x755ed2` | **COPY** | `(ram, 0xc92670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x755edc` | **COPY** | `(ram, 0xc92674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x755ee6` | **COPY** | `(ram, 0xc92678, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x755ef0` | **COPY** | `(ram, 0xc9267c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x755efa` | **COPY** | `(ram, 0xc92680, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x755f04` | **COPY** | `(ram, 0xc92684, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x755f0e` | **COPY** | `(ram, 0xc92694, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x755f18` | **COPY** | `(ram, 0xc92698, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x755f22` | **COPY** | `(ram, 0xc9269c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x755f2c` | **COPY** | `(ram, 0xc926a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x755f36` | **COPY** | `(ram, 0xc926a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x755f40` | **COPY** | `(ram, 0xc926a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x755f4a` | **COPY** | `(ram, 0xc926ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x755f54` | **COPY** | `(ram, 0xc925e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x755f5e` | **COPY** | `(ram, 0xc925e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x755f68` | **COPY** | `(ram, 0xc925ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x755f72` | **COPY** | `(ram, 0xc925f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x755f7c` | **COPY** | `(ram, 0xc925f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x755f86` | **COPY** | `(ram, 0xc925f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x755f90` | **COPY** | `(ram, 0xc925fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x755f9a` | **COPY** | `(ram, 0xc92600, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x755fa4` | **COPY** | `(ram, 0xc92604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x755fae` | **COPY** | `(ram, 0xc92608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x755fb8` | **COPY** | `(ram, 0xc9260c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x755fc2` | **COPY** | `(ram, 0xc92610, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x755fcc` | **COPY** | `(ram, 0xc92630, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x755fd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x755fdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 459 | `0x755fdb` | **COPY** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4)` | Direct copy/assignment of a value |
| 460 | `0x755fdb` | **COPY** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4)` | Direct copy/assignment of a value |
| 461 | `0x755fdb` | **COPY** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4)` | Direct copy/assignment of a value |
| 462 | `0x755fdb` | **COPY** | `(ram, 0x8e2424, 4)` | `(ram, 0x8e2424, 4)` | Direct copy/assignment of a value |
| 463 | `0x755fdb` | **COPY** | `(ram, 0xc925e4, 4)` | `(ram, 0xc925e4, 4)` | Direct copy/assignment of a value |
| 464 | `0x755fdb` | **COPY** | `(ram, 0xc925e8, 4)` | `(ram, 0xc925e8, 4)` | Direct copy/assignment of a value |
| 465 | `0x755fdb` | **COPY** | `(ram, 0xc925ec, 4)` | `(ram, 0xc925ec, 4)` | Direct copy/assignment of a value |
| 466 | `0x755fdb` | **COPY** | `(ram, 0xc925f0, 4)` | `(ram, 0xc925f0, 4)` | Direct copy/assignment of a value |
| 467 | `0x755fdb` | **COPY** | `(ram, 0xc925f4, 4)` | `(ram, 0xc925f4, 4)` | Direct copy/assignment of a value |
| 468 | `0x755fdb` | **COPY** | `(ram, 0xc925f8, 4)` | `(ram, 0xc925f8, 4)` | Direct copy/assignment of a value |
| 469 | `0x755fdb` | **COPY** | `(ram, 0xc925fc, 4)` | `(ram, 0xc925fc, 4)` | Direct copy/assignment of a value |
| 470 | `0x755fdb` | **COPY** | `(ram, 0xc92600, 4)` | `(ram, 0xc92600, 4)` | Direct copy/assignment of a value |
| 471 | `0x755fdb` | **COPY** | `(ram, 0xc92604, 4)` | `(ram, 0xc92604, 4)` | Direct copy/assignment of a value |
| 472 | `0x755fdb` | **COPY** | `(ram, 0xc92608, 4)` | `(ram, 0xc92608, 4)` | Direct copy/assignment of a value |
| 473 | `0x755fdb` | **COPY** | `(ram, 0xc9260c, 4)` | `(ram, 0xc9260c, 4)` | Direct copy/assignment of a value |
| 474 | `0x755fdb` | **COPY** | `(ram, 0xc92610, 4)` | `(ram, 0xc92610, 4)` | Direct copy/assignment of a value |
| 475 | `0x755fdb` | **COPY** | `(ram, 0xc92630, 4)` | `(ram, 0xc92630, 4)` | Direct copy/assignment of a value |
| 476 | `0x755fdb` | **COPY** | `(ram, 0xc92648, 4)` | `(ram, 0xc92648, 4)` | Direct copy/assignment of a value |
| 477 | `0x755fdb` | **COPY** | `(ram, 0xc9264c, 4)` | `(ram, 0xc9264c, 4)` | Direct copy/assignment of a value |
| 478 | `0x755fdb` | **COPY** | `(ram, 0xc92650, 4)` | `(ram, 0xc92650, 4)` | Direct copy/assignment of a value |
| 479 | `0x755fdb` | **COPY** | `(ram, 0xc92654, 4)` | `(ram, 0xc92654, 4)` | Direct copy/assignment of a value |
| 480 | `0x755fdb` | **COPY** | `(ram, 0xc92658, 4)` | `(ram, 0xc92658, 4)` | Direct copy/assignment of a value |
| 481 | `0x755fdb` | **COPY** | `(ram, 0xc9265c, 4)` | `(ram, 0xc9265c, 4)` | Direct copy/assignment of a value |
| 482 | `0x755fdb` | **COPY** | `(ram, 0xc92660, 4)` | `(ram, 0xc92660, 4)` | Direct copy/assignment of a value |
| 483 | `0x755fdb` | **COPY** | `(ram, 0xc92664, 4)` | `(ram, 0xc92664, 4)` | Direct copy/assignment of a value |
| 484 | `0x755fdb` | **COPY** | `(ram, 0xc92668, 4)` | `(ram, 0xc92668, 4)` | Direct copy/assignment of a value |
| 485 | `0x755fdb` | **COPY** | `(ram, 0xc9266c, 4)` | `(ram, 0xc9266c, 4)` | Direct copy/assignment of a value |
| 486 | `0x755fdb` | **COPY** | `(ram, 0xc92670, 4)` | `(ram, 0xc92670, 4)` | Direct copy/assignment of a value |
| 487 | `0x755fdb` | **COPY** | `(ram, 0xc92674, 4)` | `(ram, 0xc92674, 4)` | Direct copy/assignment of a value |
| 488 | `0x755fdb` | **COPY** | `(ram, 0xc92678, 4)` | `(ram, 0xc92678, 4)` | Direct copy/assignment of a value |
| 489 | `0x755fdb` | **COPY** | `(ram, 0xc9267c, 4)` | `(ram, 0xc9267c, 4)` | Direct copy/assignment of a value |
| 490 | `0x755fdb` | **COPY** | `(ram, 0xc92680, 4)` | `(ram, 0xc92680, 4)` | Direct copy/assignment of a value |
| 491 | `0x755fdb` | **COPY** | `(ram, 0xc92684, 4)` | `(ram, 0xc92684, 4)` | Direct copy/assignment of a value |
| 492 | `0x755fdb` | **COPY** | `(ram, 0xc92688, 4)` | `(ram, 0xc92688, 4)` | Direct copy/assignment of a value |
| 493 | `0x755fdb` | **COPY** | `(ram, 0xc9268c, 4)` | `(ram, 0xc9268c, 4)` | Direct copy/assignment of a value |
| 494 | `0x755fdb` | **COPY** | `(ram, 0xc92690, 4)` | `(ram, 0xc92690, 4)` | Direct copy/assignment of a value |
| 495 | `0x755fdb` | **COPY** | `(ram, 0xc92694, 4)` | `(ram, 0xc92694, 4)` | Direct copy/assignment of a value |
| 496 | `0x755fdb` | **COPY** | `(ram, 0xc92698, 4)` | `(ram, 0xc92698, 4)` | Direct copy/assignment of a value |
| 497 | `0x755fdb` | **COPY** | `(ram, 0xc9269c, 4)` | `(ram, 0xc9269c, 4)` | Direct copy/assignment of a value |
| 498 | `0x755fdb` | **COPY** | `(ram, 0xc926a0, 4)` | `(ram, 0xc926a0, 4)` | Direct copy/assignment of a value |
| 499 | `0x755fdb` | **COPY** | `(ram, 0xc926a4, 4)` | `(ram, 0xc926a4, 4)` | Direct copy/assignment of a value |
| 500 | `0x755fdb` | **COPY** | `(ram, 0xc926a8, 4)` | `(ram, 0xc926a8, 4)` | Direct copy/assignment of a value |
| 501 | `0x755fdb` | **COPY** | `(ram, 0xc926ac, 4)` | `(ram, 0xc926ac, 4)` | Direct copy/assignment of a value |
| 502 | `0x755fdb` | **COPY** | `(ram, 0xc926b4, 4)` | `(ram, 0xc926b4, 4)` | Direct copy/assignment of a value |
| 503 | `0x755fdb` | **COPY** | `(ram, 0xc926b8, 4)` | `(ram, 0xc926b8, 4)` | Direct copy/assignment of a value |
| 504 | `0x755fdb` | **COPY** | `(ram, 0xc926bc, 4)` | `(ram, 0xc926bc, 4)` | Direct copy/assignment of a value |
| 505 | `0x755fdb` | **COPY** | `(ram, 0xc926c0, 4)` | `(ram, 0xc926c0, 4)` | Direct copy/assignment of a value |
| 506 | `0x755fdb` | **COPY** | `(ram, 0xc926c4, 4)` | `(ram, 0xc926c4, 4)` | Direct copy/assignment of a value |
| 507 | `0x755fdb` | **COPY** | `(ram, 0xc926c8, 4)` | `(ram, 0xc926c8, 4)` | Direct copy/assignment of a value |
| 508 | `0x755fdb` | **COPY** | `(ram, 0xc926cc, 4)` | `(ram, 0xc926cc, 4)` | Direct copy/assignment of a value |
| 509 | `0x755fdb` | **COPY** | `(ram, 0xc926d0, 4)` | `(ram, 0xc926d0, 4)` | Direct copy/assignment of a value |
| 510 | `0x755fdb` | **COPY** | `(ram, 0xc926d4, 4)` | `(ram, 0xc926d4, 4)` | Direct copy/assignment of a value |
| 511 | `0x755fdb` | **COPY** | `(ram, 0xc926d8, 4)` | `(ram, 0xc926d8, 4)` | Direct copy/assignment of a value |
| 512 | `0x755fdb` | **COPY** | `(ram, 0xc926dc, 4)` | `(ram, 0xc926dc, 4)` | Direct copy/assignment of a value |
| 513 | `0x755fdb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |