# P-code Listing: `FUN_005c04a0`

> **Function:** `FUN_005c04a0` | **Entry:** `0x5c04a0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_005910a0` | `0x5910a0` | — | [method.md](../FUN_005910a0_0x5910a0/method.md) | No |
| `FUN_005c0280` | `0x5c0280` | — | [method.md](../FUN_005c0280_0x5c0280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c04a8` | **COPY** | `(ram, 0xbab37c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5c04ae` | **COPY** | `(ram, 0xbab378, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5c04ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 3 | `0x5c04bd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5c04c2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5c04c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5c04c2` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5c04c2` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5c04c5` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x18, 4)` | Direct function call |
| 9 | `0x5c04c5` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5c04c5` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5c04ca` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5c04cd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x5c04cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5c04ce` | **CBRANCH** | `` | `(ram, 0x5c04c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5c04d2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5c04d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5c04d7` | **MULTIEQUAL** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (ram, 0xbab378, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5c04d7` | **MULTIEQUAL** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (ram, 0xbab37c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5c04d9` | **CALL** | `` | `(ram, 0x5910a0, 8)` | Direct function call |
| 20 | `0x5c04d9` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5c04d9` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5c04e1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x5c04e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5c04e2` | **CBRANCH** | `` | `(ram, 0x5c04d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5c04e6` | **CALL** | `` | `(ram, 0x5c0280, 8)` | Direct function call |
| 26 | `0x5c04e6` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5c04e6` | **INDIRECT** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5c04ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5c04f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x5c04f4` | **COPY** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2)` | Direct copy/assignment of a value |
| 31 | `0x5c04f4` | **COPY** | `(ram, 0xbab37c, 2)` | `(ram, 0xbab37c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |