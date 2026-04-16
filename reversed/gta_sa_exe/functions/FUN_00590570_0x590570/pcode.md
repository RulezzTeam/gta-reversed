# P-code Listing: `FUN_00590570`

> **Function:** `FUN_00590570` | **Entry:** `0x590570` | **Total ops:** 59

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 1 | `0x590576` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x590576` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x590576` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x590576` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x59057e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x590580` | **CBRANCH** | `` | `(ram, 0x5905d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x590582` | **CALL** | `` | `(ram, 0x734750, 8)` | Direct function call |
| 8 | `0x590582` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x590582` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x590582` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x590582` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x590591` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x590591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x590591` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x590591` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x590591` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x590591` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x590591` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x590591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x590597` | **CALL** | `` | `(ram, 0x58ff60, 8)` | Direct function call |
| 21 | `0x590597` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x590597` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x590597` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x590597` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5905a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d093c, 4)` | Signed integer less-than (<) |
| 26 | `0x5905a3` | **CBRANCH** | `` | `(ram, 0x5905b9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5905ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5905ad` | **CBRANCH** | `` | `(ram, 0x5905b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5905af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d093c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5905b2` | **CBRANCH** | `` | `(ram, 0x5905b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5905b4` | **CALL** | `` | `(ram, 0x590370, 8)` | Direct function call |
| 32 | `0x5905b4` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5905b4` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5905b4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5905b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5905b9` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5905b9` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5905b9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5905b9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5905c0` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 41 | `0x5905c0` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5905c0` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5905c0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5905c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x5905cb` | **CALL** | `` | `(ram, 0x619440, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 46 | `0x5905cb` | **INDIRECT** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5905cb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5905cb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5905cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5905d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x5905d3` | **COPY** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4)` | Direct copy/assignment of a value |
| 52 | `0x5905d3` | **MULTIEQUAL** | `(ram, 0x8d093c, 4)` | `(ram, 0x8d093c, 4), (ram, 0x8d093c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5905d3` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 54 | `0x5905d3` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5905d3` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 56 | `0x5905d3` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5905d3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 58 | `0x5905d3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |