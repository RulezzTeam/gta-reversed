# P-code Listing: `FUN_0053bb80`

> **Function:** `FUN_0053bb80` | **Entry:** `0x53bb80` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `0x7f2a20` | — | [method.md](../FUN_007f2a20_0x7f2a20/method.md) | No |
| `FUN_0058ff10` | `0x58ff10` | — | [method.md](../FUN_0058ff10_0x58ff10/method.md) | No |
| `FUN_00588850` | `0x588850` | — | [method.md](../FUN_00588850_0x588850/method.md) | No |
| `FUN_007189b0` | `0x7189b0` | — | [method.md](../FUN_007189b0_0x7189b0/method.md) | No |
| `FUN_0056ea80` | `0x56ea80` | — | [method.md](../FUN_0056ea80_0x56ea80/method.md) | No |
| `FUN_006ff8d0` | `0x6ff8d0` | — | [method.md](../FUN_006ff8d0_0x6ff8d0/method.md) | No |
| `FUN_00734620` | `0x734620` | — | [method.md](../FUN_00734620_0x734620/method.md) | No |
| `FUN_00735730` | `0x735730` | — | [method.md](../FUN_00735730_0x735730/method.md) | No |
| `FUN_00732eb0` | `0x732eb0` | — | [method.md](../FUN_00732eb0_0x732eb0/method.md) | No |
| `FUN_00750f50` | `0x750f50` | — | [method.md](../FUN_00750f50_0x750f50/method.md) | No |
| `FUN_0074f610` | `0x74f610` | — | [method.md](../FUN_0074f610_0x74f610/method.md) | No |
| `FUN_0072fd90` | `0x72fd90` | — | [method.md](../FUN_0072fd90_0x72fd90/method.md) | No |
| `FUN_00730900` | `0x730900` | — | [method.md](../FUN_00730900_0x730900/method.md) | No |
| `FUN_007010c0` | `0x7010c0` | — | [method.md](../FUN_007010c0_0x7010c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bb87` | **CALL** | `` | `(ram, 0x7f2a20, 8), (ram, 0xb72920, 4)` | Direct function call |
| 1 | `0x53bb87` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53bb87` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53bb87` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53bb87` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x53bb93` | **CALL** | `` | `(ram, 0x7f2a20, 8), (ram, 0xb72924, 4)` | Direct function call |
| 6 | `0x53bb93` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53bb93` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53bb93` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53bb93` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x53bb9a` | **CALL** | `` | `(ram, 0x58ff10, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x53bb9a` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53bb9a` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53bb9a` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53bb9a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x53bba2` | **CALL** | `` | `(ram, 0x588850, 8)` | Direct function call |
| 16 | `0x53bba2` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x53bba2` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53bba2` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53bba2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x53bba7` | **CALL** | `` | `(ram, 0x7189b0, 8)` | Direct function call |
| 21 | `0x53bba7` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53bba7` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53bba7` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53bba7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x53bbac` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x53bbb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x53bbb1` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x53bbb1` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x53bbb1` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x53bbb1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x53bbb3` | **CALL** | `` | `(ram, 0x56ea80, 8)` | Direct function call |
| 32 | `0x53bbb3` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53bbb3` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53bbb3` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53bbb3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x53bbb8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x53bbc4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000af, 4), (const, 0xb7d0b8, 4)` | Signed integer less-than (<) |
| 38 | `0x53bbc4` | **CBRANCH** | `` | `(ram, 0x53bbb1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x53bbc4` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x53bbc6` | **CALL** | `` | `(ram, 0x6ff8d0, 8)` | Direct function call |
| 41 | `0x53bbc6` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53bbc6` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53bbc6` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53bbc6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x53bbcb` | **CALL** | `` | `(ram, 0x734620, 8)` | Direct function call |
| 46 | `0x53bbcb` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53bbcb` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53bbcb` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53bbcb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x53bbd7` | **CALL** | `` | `(ram, 0x735730, 8), (ram, 0xc17038, 4)` | Direct function call |
| 51 | `0x53bbd7` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53bbd7` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53bbd7` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53bbd7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x53bbdc` | **CALL** | `` | `(ram, 0x732eb0, 8)` | Direct function call |
| 56 | `0x53bbdc` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53bbdc` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53bbdc` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53bbdc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x53bbee` | **CALL** | `` | `(ram, 0x750f50, 8), (ram, 0xc17038, 4), (ram, 0xc1703c, 4)` | Direct function call |
| 61 | `0x53bbee` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53bbee` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53bbee` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53bbee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x53bbfa` | **CALL** | `` | `(ram, 0x74f610, 8), (ram, 0xc17038, 4)` | Direct function call |
| 66 | `0x53bbfa` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53bbfa` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53bbfa` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53bbfa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x53bc05` | **CALL** | `` | `(ram, 0x72fd90, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 71 | `0x53bc05` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53bc05` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53bc05` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53bc05` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x53bc0d` | **COPY** | `(ram, 0xc17038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x53bc17` | **COPY** | `(ram, 0xc1703c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x53bc21` | **CALL** | `` | `(ram, 0x730900, 8)` | Direct function call |
| 78 | `0x53bc21` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53bc21` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53bc21` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53bc21` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x53bc27` | **CALL** | `` | `(ram, 0x7010c0, 8)` | Direct function call |
| 83 | `0x53bc27` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x53bc27` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53bc27` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 86 | `0x53bc27` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53bc27` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| 88 | `0x53bc27` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53bc27` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| 90 | `0x53bc27` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53bc27` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |