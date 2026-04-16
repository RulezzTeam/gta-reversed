# P-code Listing: `FUN_00590ac0`

> **Function:** `FUN_00590ac0` | **Entry:** `0x590ac0` | **Total ops:** 430

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `FUN_00734750` | `0x734750` | — | [method.md](../FUN_00734750_0x734750/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0058ff60` | `0x58ff60` | — | [method.md](../FUN_0058ff60_0x58ff60/method.md) | No |
| `FUN_00590370` | `0x590370` | — | [method.md](../FUN_00590370_0x590370/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `thunk_FUN_00745240` | `0x619440` | — | [method.md](../thunk_FUN_00745240_0x619440/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005078a0` | `0x5078a0` | — | [method.md](../FUN_005078a0_0x5078a0/method.md) | No |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590ac0` | **COPY** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001b6, 4)` | Direct copy/assignment of a value |
| 1 | `0x590ac0` | **CAST** | `(unique, 0x100001b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x590aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x590acc` | **COPY** | `(ram, 0xbab31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x590ad3` | **CBRANCH** | `` | `(ram, 0x590ade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x590ad5` | **COPY** | `(ram, 0xbab31f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x590adc` | **BRANCH** | `` | `(ram, 0x590ae4, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x590ade` | **INT_ADD** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x590ae4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 9 | `0x590ae4` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x590ae4` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x590af0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x590af0` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x590af0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x590af6` | **COPY** | `(ram, 0xbab320, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x590afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 21 | `0x590afc` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x590afc` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x590afc` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x590afc` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x590afc` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x590afc` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x590afc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x590afc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x590b04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x590b06` | **CBRANCH** | `` | `(ram, 0x590b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x590b08` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 32 | `0x590b08` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x590b08` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x590b08` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x590b08` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x590b08` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x590b08` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x590b08` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x590b08` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x590b17` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x590b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x590b17` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x590b17` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x590b17` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x590b17` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x590b17` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x590b17` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x590b17` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x590b17` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x590b17` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x590b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x590b1d` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 53 | `0x590b1d` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x590b1d` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x590b1d` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x590b1d` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x590b1d` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x590b1d` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x590b1d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x590b1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x590b29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 62 | `0x590b29` | **CBRANCH** | `` | `(ram, 0x590b3d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x590b2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x590b31` | **CBRANCH** | `` | `(ram, 0x590b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x590b33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x590b36` | **CBRANCH** | `` | `(ram, 0x590b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x590b38` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 68 | `0x590b38` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x590b38` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x590b38` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x590b38` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x590b38` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x590b38` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x590b38` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x590b38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x590b3d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x590b44` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 85 | `0x590b44` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x590b44` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x590b44` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x590b44` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x590b44` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x590b44` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x590b44` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x590b44` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x590b4f` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 94 | `0x590b4f` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x590b4f` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x590b4f` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x590b4f` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x590b4f` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x590b4f` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x590b4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x590b4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x590b57` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x590b57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x590b57` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x590b57` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x590b58` | **CBRANCH** | `` | `(ram, 0x590af0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x590b5a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x590b60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x590b60` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x590b60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x590b78` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 124 | `0x590b78` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x590b78` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x590b78` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x590b78` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x590b78` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x590b78` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x590b78` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x590b78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x590b7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x590b84` | **CBRANCH** | `` | `(ram, 0x590b8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x590b86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x590b8c` | **CBRANCH** | `` | `(ram, 0x590bca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x590b8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x590b94` | **CBRANCH** | `` | `(ram, 0x590bb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x590b96` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 139 | `0x590b9d` | **INT2FLOAT** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 140 | `0x590ba1` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(const, 0x437f0000, 4), (unique, 0x100000f2, 4)` | Floating-point subtraction |
| | | | | | |
| 141 | `0x590ba7` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x590bb1` | **BRANCH** | `` | `(ram, 0x590bbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x590bb3` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x590bbb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000ea, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x590bc5` | **CALL** | `` | `(ram, 0x5078a0, 8), (stack, 0x4, 4)` | Direct function call |
| 146 | `0x590bc5` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x590bc5` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x590bc5` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x590bc5` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x590bc5` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x590bc5` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(register, 0x0, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x590bc5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x590bc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x590bca` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(register, 0x0, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x590bca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x590bd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 163 | `0x590bd0` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x590bd0` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x590bd0` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x590bd0` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x590bd0` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x590bd0` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x590bd0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x590bd0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x590bd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x590bda` | **CBRANCH** | `` | `(ram, 0x590c2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x590bdc` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 174 | `0x590bdc` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x590bdc` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x590bdc` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x590bdc` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x590bdc` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x590bdc` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x590bdc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x590bdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x590beb` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 183 | `0x590beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x590beb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 185 | `0x590beb` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x590beb` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x590beb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x590beb` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x590beb` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x590beb` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x590beb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x590beb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x590beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x590bf1` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 195 | `0x590bf1` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x590bf1` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x590bf1` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x590bf1` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x590bf1` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x590bf1` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x590bf1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x590bf1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x590bfd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 204 | `0x590bfd` | **CBRANCH** | `` | `(ram, 0x590c11, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x590bff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x590c05` | **CBRANCH** | `` | `(ram, 0x590c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x590c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x590c0a` | **CBRANCH** | `` | `(ram, 0x590c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x590c0c` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 210 | `0x590c0c` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x590c0c` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x590c0c` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x590c0c` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x590c0c` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x590c0c` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x590c0c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x590c0c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x590c11` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x590c11` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x590c18` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 227 | `0x590c18` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x590c18` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x590c18` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x590c18` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x590c18` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x590c18` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x590c18` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x590c18` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x590c23` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 236 | `0x590c23` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x590c23` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x590c23` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x590c23` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x590c23` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x590c23` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x590c23` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x590c23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x590c2b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x590c2b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x590c2c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x32, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 254 | `0x590c2f` | **CBRANCH** | `` | `(ram, 0x590b60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x590c3c` | **COPY** | `(ram, 0xbab320, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x590c43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 257 | `0x590c43` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x590c43` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x590c43` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x590c43` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x590c43` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x590c43` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x590c43` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x590c43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x590c4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x590c4d` | **CBRANCH** | `` | `(ram, 0x590c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x590c4f` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 268 | `0x590c4f` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x590c4f` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x590c4f` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x590c4f` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x590c4f` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x590c4f` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x590c4f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x590c4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x590c5e` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 277 | `0x590c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x590c5e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 279 | `0x590c5e` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x590c5e` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x590c5e` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x590c5e` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x590c5e` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x590c5e` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x590c5e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x590c5e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x590c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x590c64` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 289 | `0x590c64` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x590c64` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x590c64` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x590c64` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x590c64` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x590c64` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x590c64` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x590c64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x590c70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 298 | `0x590c70` | **CBRANCH** | `` | `(ram, 0x590c84, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x590c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x590c78` | **CBRANCH** | `` | `(ram, 0x590c7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x590c7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x590c7d` | **CBRANCH** | `` | `(ram, 0x590c84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x590c7f` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 304 | `0x590c7f` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x590c7f` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x590c7f` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x590c7f` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x590c7f` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x590c7f` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x590c7f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x590c7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x590c84` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x590c84` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x590c8a` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 321 | `0x590c8a` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x590c8a` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x590c8a` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x590c8a` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x590c8a` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x590c8a` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x590c8a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x590c8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x590c96` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 330 | `0x590c96` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x590c96` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x590c96` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x590c96` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x590c96` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x590c96` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x590c96` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x590c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x590c9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 339 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x590c9e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x590ca0` | **COPY** | `(ram, 0xbab31e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x590ca6` | **COPY** | `(ram, 0xbab31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x590cac` | **CBRANCH** | `` | `(ram, 0x590cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x590cae` | **COPY** | `(ram, 0xbab318, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x590cb4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbab35c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x590cc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 351 | `0x590cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 352 | `0x590cc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x590cc0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x590cc2` | **CBRANCH** | `` | `(ram, 0x590ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x590cc6` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| 363 | `0x590cc6` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x590cc6` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x590cc6` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x590cc6` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x590cc6` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x590cc6` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x590cc6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x590cc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x590ccb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x590ccb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x590cd4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001c6, 4), (const, 0xbab378, 4)` | Signed integer less-than (<) |
| 381 | `0x590cd4` | **CBRANCH** | `` | `(ram, 0x590cc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 382 | `0x590cd4` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x590cdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100001aa, 4)` | Direct function call |
| 384 | `0x590cdb` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x590cdb` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x590cdb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x590cdb` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x590cdb` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x590cdb` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x590cdb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x590cdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x590cdb` | **COPY** | `(unique, 0x100001aa, 4)` | `(const, 0x866cc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x590ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x590ce8` | **CBRANCH** | `` | `(ram, 0x590cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x590ceb` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| 396 | `0x590ceb` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x590ceb` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x590ceb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x590ceb` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x590ceb` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x590ceb` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x590ceb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x590ceb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x590cf1` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| 405 | `0x590cf1` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x590cf1` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x590cf1` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x590cf1` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x590cf1` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x590cf1` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x590cf1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x590cf1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x590cf9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x590cfd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 422 | `0x590cfd` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 423 | `0x590cfd` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |
| 424 | `0x590cfd` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 425 | `0x590cfd` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |
| 426 | `0x590cfd` | **COPY** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1)` | Direct copy/assignment of a value |
| 427 | `0x590cfd` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 428 | `0x590cfd` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 429 | `0x590cfd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |