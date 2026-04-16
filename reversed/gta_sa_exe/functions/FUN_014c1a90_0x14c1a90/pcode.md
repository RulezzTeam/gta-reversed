# P-code Listing: `FUN_014c1a90`

> **Function:** `FUN_014c1a90` | **Entry:** `0x14c1a90` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006010, 4)` | — | — | Yes |
| `FUN_014c1948` | `0x14c1948` | — | [method.md](../FUN_014c1948_0x14c1948/method.md) | No |
| `FUN_014c2e0b` | `0x14c2e0b` | — | [method.md](../FUN_014c2e0b_0x14c2e0b/method.md) | No |
| `FUN_014c365c` | `0x14c365c` | — | [method.md](../FUN_014c365c_0x14c365c/method.md) | No |
| `?` | `(ram, 0x10006000, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1a94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c1aa1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006010, 4), (register, 0x206, 1), (const, 0x100...` | Indirect (virtual/computed) function call |
| 2 | `0x14c1aa1` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c1aa1` | **INDIRECT** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1aa1` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c1aa1` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x14c1aa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x14c1aae` | **CBRANCH** | `` | `(ram, 0x14c1ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c1ab0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c1948, 8)` | Direct function call |
| 9 | `0x14c1ab0` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c1ab0` | **INDIRECT** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c1ab0` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c1ab0` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14c1ab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14c1abd` | **CBRANCH** | `` | `(ram, 0x14c1acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14c1ac4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2e0b, 8), (const, 0x3f8, 4)` | Direct function call |
| 16 | `0x14c1ac4` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c1ac4` | **INDIRECT** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c1ac4` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c1ac4` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14c1aca` | **BRANCH** | `` | `(ram, 0x14c1ad6, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14c1acc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x14c1acf` | **CBRANCH** | `` | `(ram, 0x14c1ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14c1ad1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c365c, 8)` | Direct function call |
| 24 | `0x14c1ad1` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c1ad1` | **INDIRECT** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c1ad1` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c1ad1` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x14c1ad6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x14c1ad6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c1ad6` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c1ad6` | **MULTIEQUAL** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (ram, 0x10006010, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c1ad6` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c1ad6` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x14c1ad8` | **CBRANCH** | `` | `(ram, 0x14c1ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14c1ae0` | **CALLIND** | `` | `(ram, 0x10006000, 4), (ram, 0x1000a028, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x14c1ae0` | **INDIRECT** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c1ae0` | **INDIRECT** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c1ae0` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c1ae0` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14c1ae6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x14c1ae6` | **MULTIEQUAL** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4), (ram, 0x10006000, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14c1ae6` | **MULTIEQUAL** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4), (ram, 0x10006010, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14c1ae6` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(register, 0x0, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14c1ae6` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x14c1ae8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x14c1ae8` | **COPY** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4)` | Direct copy/assignment of a value |
| 47 | `0x14c1ae8` | **COPY** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4)` | Direct copy/assignment of a value |
| 48 | `0x14c1ae8` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 49 | `0x14c1ae8` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14c1ae9` | **COPY** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4)` | Direct copy/assignment of a value |
| 51 | `0x14c1ae9` | **COPY** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4)` | Direct copy/assignment of a value |
| 52 | `0x14c1ae9` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 53 | `0x14c1ae9` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x14c1aeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x14c1aeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14c1aec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x14c1aec` | **COPY** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4)` | Direct copy/assignment of a value |
| 58 | `0x14c1aec` | **COPY** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4)` | Direct copy/assignment of a value |
| 59 | `0x14c1aec` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 60 | `0x14c1aec` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 61 | `0x14c1aec` | **COPY** | `(ram, 0x10006000, 4)` | `(ram, 0x10006000, 4)` | Direct copy/assignment of a value |
| 62 | `0x14c1aec` | **COPY** | `(ram, 0x10006010, 4)` | `(ram, 0x10006010, 4)` | Direct copy/assignment of a value |
| 63 | `0x14c1aec` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 64 | `0x14c1aec` | **COPY** | `(ram, 0x1000a02c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x14c1aec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |