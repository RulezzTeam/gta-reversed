# P-code Listing: `FUN_00590990`

> **Function:** `FUN_00590990` | **Entry:** `0x590990` | **Total ops:** 184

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590992` | **COPY** | `(ram, 0xbab31e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x590999` | **COPY** | `(ram, 0x8d093c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5909a3` | **COPY** | `(ram, 0xbab31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5909aa` | **COPY** | `(register, 0x18, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5909b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5909b0` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5909b0` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5909b0` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5909b0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5909b0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5909b6` | **COPY** | `(ram, 0xbab320, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5909bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 12 | `0x5909bd` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5909bd` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5909bd` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5909bd` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5909bd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5909bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5909c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5909c7` | **CBRANCH** | `` | `(ram, 0x590a1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5909c9` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 21 | `0x5909c9` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5909c9` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5909c9` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5909c9` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5909c9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5909c9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5909d8` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x5909d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5909d8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x5909d8` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5909d8` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5909d8` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5909d8` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5909d8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5909d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5909d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5909de` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 38 | `0x5909de` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5909de` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5909de` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5909de` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5909de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5909de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5909ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 45 | `0x5909ea` | **CBRANCH** | `` | `(ram, 0x590a00, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5909f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5909f4` | **CBRANCH** | `` | `(ram, 0x5909fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5909f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5909f9` | **CBRANCH** | `` | `(ram, 0x590a00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5909fb` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 51 | `0x5909fb` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5909fb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5909fb` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5909fb` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5909fb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5909fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x590a00` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x590a00` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x590a00` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x590a00` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x590a00` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x590a00` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x590a07` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 64 | `0x590a07` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x590a07` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x590a07` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x590a07` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x590a07` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x590a07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x590a12` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 71 | `0x590a12` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x590a12` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x590a12` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x590a12` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x590a12` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x590a12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x590a1a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x590a1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x590a1a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x590a1b` | **CBRANCH** | `` | `(ram, 0x5909b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x590a1d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x590a22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x590a22` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x590a22` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x590a22` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x590a22` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x590a22` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x590a22` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x590a3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x590a3a` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x590a3a` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x590a3a` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x590a3a` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x590a3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x590a3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x590a4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 102 | `0x590a4b` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x590a4b` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x590a4b` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x590a4b` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(register, 0x0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x590a4b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x590a4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x590a53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x590a55` | **CBRANCH** | `` | `(ram, 0x590aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x590a57` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 111 | `0x590a57` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x590a57` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x590a57` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x590a57` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x590a57` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x590a57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x590a66` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x590a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x590a66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x590a66` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x590a66` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x590a66` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x590a66` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x590a66` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x590a66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x590a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x590a6c` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 128 | `0x590a6c` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x590a6c` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x590a6c` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x590a6c` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x590a6c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x590a6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x590a78` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 135 | `0x590a78` | **CBRANCH** | `` | `(ram, 0x590a8e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x590a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x590a82` | **CBRANCH** | `` | `(ram, 0x590a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x590a84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x590a87` | **CBRANCH** | `` | `(ram, 0x590a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x590a89` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 141 | `0x590a89` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x590a89` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x590a89` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x590a89` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x590a89` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x590a89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x590a8e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x590a94` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 154 | `0x590a94` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x590a94` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x590a94` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x590a94` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x590a94` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x590a94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x590aa0` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 161 | `0x590aa0` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x590aa0` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x590aa0` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x590aa0` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x590aa0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x590aa0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x590aa8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 168 | `0x590aa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x590aa8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x590aa9` | **CBRANCH** | `` | `(ram, 0x590a22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x590aaf` | **COPY** | `(ram, 0xbab31e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x590ab8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 178 | `0x590ab8` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 179 | `0x590ab8` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 180 | `0x590ab8` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |
| 181 | `0x590ab8` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 182 | `0x590ab8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 183 | `0x590ab8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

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
| **RETURN** | Return from current function |