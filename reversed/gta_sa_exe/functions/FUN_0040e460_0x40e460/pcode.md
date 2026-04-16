# P-code Listing: `FUN_0040e460`

> **Function:** `FUN_0040e460` | **Entry:** `0x40e460` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040e170` | `0x40e170` | — | [method.md](../FUN_0040e170_0x40e170/method.md) | No |
| `thunk_FUN_0156cd80` | `0x406460` | — | [method.md](../thunk_FUN_0156cd80_0x406460/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40e460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x40e467` | **CBRANCH** | `` | `(ram, 0x40e473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x40e46b` | **CALL** | `` | `(ram, 0x40e170, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x40e46b` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40e46b` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40e46b` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40e46b` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x40e473` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ae0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x40e473` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x40e473` | **MULTIEQUAL** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (ram, 0x8e4ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x40e473` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x40e473` | **MULTIEQUAL** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (ram, 0x8e4b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x40e47a` | **CBRANCH** | `` | `(ram, 0x40e497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x40e47e` | **CALL** | `` | `(ram, 0x406460, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x40e47e` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40e47e` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40e47e` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x40e47e` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x40e485` | **COPY** | `(ram, 0x8e4ae4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x40e48f` | **CALL** | `` | `(ram, 0x40e170, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x40e48f` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40e48f` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40e48f` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40e48f` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x40e497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4ae0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 25 | `0x40e497` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x40e497` | **MULTIEQUAL** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (ram, 0x8e4ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x40e497` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x40e497` | **MULTIEQUAL** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (ram, 0x8e4b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x40e49e` | **CBRANCH** | `` | `(ram, 0x40e4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x40e4a2` | **CALL** | `` | `(ram, 0x40e170, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x40e4a2` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40e4a2` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x40e4a2` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x40e4a2` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x40e4aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x40e4aa` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x40e4aa` | **MULTIEQUAL** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (ram, 0x8e4ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x40e4aa` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x40e4aa` | **MULTIEQUAL** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (ram, 0x8e4b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x40e4b1` | **CBRANCH** | `` | `(ram, 0x40e4ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x40e4b5` | **CALL** | `` | `(ram, 0x406460, 8), (const, 0x1, 4)` | Direct function call |
| 42 | `0x40e4b5` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40e4b5` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40e4b5` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40e4b5` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x40e4bc` | **COPY** | `(ram, 0x8e4b7c, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x40e4c6` | **CALL** | `` | `(ram, 0x40e170, 8), (const, 0x1, 4)` | Direct function call |
| 48 | `0x40e4c6` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40e4c6` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40e4c6` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40e4c6` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x40e4ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b78, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 53 | `0x40e4ce` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x40e4ce` | **MULTIEQUAL** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (ram, 0x8e4ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x40e4ce` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x40e4ce` | **MULTIEQUAL** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (ram, 0x8e4b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x40e4d5` | **CBRANCH** | `` | `(ram, 0x40e4df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x40e4d9` | **CALL** | `` | `(ram, 0x40e170, 8), (const, 0x1, 4)` | Direct function call |
| 59 | `0x40e4d9` | **INDIRECT** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x40e4d9` | **INDIRECT** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x40e4d9` | **INDIRECT** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40e4d9` | **INDIRECT** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x40e4df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x40e4df` | **COPY** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4)` | Direct copy/assignment of a value |
| 65 | `0x40e4df` | **MULTIEQUAL** | `(ram, 0x8e4ae0, 4)` | `(ram, 0x8e4ae0, 4), (ram, 0x8e4ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x40e4df` | **COPY** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4)` | Direct copy/assignment of a value |
| 67 | `0x40e4df` | **MULTIEQUAL** | `(ram, 0x8e4ae4, 4)` | `(ram, 0x8e4ae4, 4), (ram, 0x8e4ae4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x40e4df` | **COPY** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4)` | Direct copy/assignment of a value |
| 69 | `0x40e4df` | **MULTIEQUAL** | `(ram, 0x8e4b78, 4)` | `(ram, 0x8e4b78, 4), (ram, 0x8e4b78, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x40e4df` | **COPY** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4)` | Direct copy/assignment of a value |
| 71 | `0x40e4df` | **MULTIEQUAL** | `(ram, 0x8e4b7c, 4)` | `(ram, 0x8e4b7c, 4), (ram, 0x8e4b7c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |