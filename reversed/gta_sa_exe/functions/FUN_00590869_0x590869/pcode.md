# P-code Listing: `FUN_00590869`

> **Function:** `FUN_00590869` | **Entry:** `0x590869` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `FUN_00734750` | `0x734750` | — | [method.md](../FUN_00734750_0x734750/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0058ff60` | `0x58ff60` | — | [method.md](../FUN_0058ff60_0x58ff60/method.md) | No |
| `FUN_00590370` | `0x590370` | — | [method.md](../FUN_00590370_0x590370/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `thunk_FUN_00745240` | `0x619440` | — | [method.md](../thunk_FUN_00745240_0x619440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590869` | **COPY** | `(ram, 0x8d093c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x590873` | **COPY** | `(ram, 0xbab31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x59087a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x590880` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x590880` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x590880` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x590880` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x590880` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x590880` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x590898` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x590898` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x590898` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x590898` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x590898` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x590898` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x590898` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000be, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x590898` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5908a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 18 | `0x5908a8` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5908a8` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5908a8` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(register, 0x0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5908a8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5908a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5908a8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5908b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5908b2` | **CBRANCH** | `` | `(ram, 0x590905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5908b4` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 27 | `0x5908b4` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5908b4` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5908b4` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5908b4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5908b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5908b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5908c3` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x5908c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5908c3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x5908c3` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5908c3` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5908c3` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5908c3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5908c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5908c3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5908c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5908c9` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 44 | `0x5908c9` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5908c9` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5908c9` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5908c9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5908c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5908c9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5908d5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 51 | `0x5908d5` | **CBRANCH** | `` | `(ram, 0x5908eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5908dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5908df` | **CBRANCH** | `` | `(ram, 0x5908e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5908e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5908e4` | **CBRANCH** | `` | `(ram, 0x5908eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5908e6` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 57 | `0x5908e6` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5908e6` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5908e6` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5908e6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5908e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5908e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5908eb` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5908eb` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5908eb` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5908eb` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5908eb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5908eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5908f2` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 70 | `0x5908f2` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5908f2` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5908f2` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5908f2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5908f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5908f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5908fd` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 77 | `0x5908fd` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5908fd` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5908fd` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5908fd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5908fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5908fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x590905` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x590905` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x590905` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x590905` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x590905` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x590905` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x590905` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x590906` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x32, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x590909` | **CBRANCH** | `` | `(ram, 0x590880, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x590916` | **COPY** | `(ram, 0xbab320, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x59091d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 94 | `0x59091d` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59091d` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59091d` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59091d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59091d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x59091d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x590925` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x590928` | **CBRANCH** | `` | `(ram, 0x59097b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x59092a` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 103 | `0x59092a` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x59092a` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59092a` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59092a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x59092a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x59092a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x590939` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 110 | `0x590939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x590939` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x590939` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x590939` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x590939` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x590939` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x590939` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x590939` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x590939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x59093f` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 120 | `0x59093f` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x59093f` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x59093f` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x59093f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x59093f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x59093f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x59094b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 127 | `0x59094b` | **CBRANCH** | `` | `(ram, 0x590961, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x590953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x590955` | **CBRANCH** | `` | `(ram, 0x59095c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x590957` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x59095a` | **CBRANCH** | `` | `(ram, 0x590961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x59095c` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 133 | `0x59095c` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x59095c` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x59095c` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x59095c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x59095c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x59095c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x590961` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x590961` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x590961` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x590961` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x590961` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x590961` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x590967` | **CALL** | `` | `(ram, 0x7ee180, 8)` | Direct function call |
| 146 | `0x590967` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x590967` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x590967` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x590967` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x590967` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x590967` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x590973` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 153 | `0x590973` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x590973` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x590973` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x590973` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x590973` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x590973` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x59097b` | **COPY** | `(ram, 0xbab31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x59097b` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x59097b` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x59097b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x59097b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x590983` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x590983` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 166 | `0x590983` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 167 | `0x590983` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 168 | `0x590983` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 169 | `0x590983` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |