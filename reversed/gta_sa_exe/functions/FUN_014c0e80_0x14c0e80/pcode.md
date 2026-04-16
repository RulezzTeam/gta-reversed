# P-code Listing: `FUN_014c0e80`

> **Function:** `FUN_014c0e80` | **Entry:** `0x14c0e80` | **Total ops:** 244

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000602c, 4)` | — | — | Yes |
| `FUN_014c1a90` | `0x14c1a90` | — | [method.md](../FUN_014c1a90_0x14c1a90/method.md) | No |
| `FUN_014c1147` | `0x14c1147` | — | [method.md](../FUN_014c1147_0x14c1147/method.md) | No |
| `FUN_014c1aed` | `0x14c1aed` | — | [method.md](../FUN_014c1aed_0x14c1aed/method.md) | No |
| `?` | `(ram, 0x10006028, 4)` | — | — | Yes |
| `FUN_014c17e9` | `0x14c17e9` | — | [method.md](../FUN_014c17e9_0x14c17e9/method.md) | No |
| `FUN_014c12d3` | `0x14c12d3` | — | [method.md](../FUN_014c12d3_0x14c12d3/method.md) | No |
| `FUN_014c159c` | `0x14c159c` | — | [method.md](../FUN_014c159c_0x14c159c/method.md) | No |
| `FUN_014c14e3` | `0x14c14e3` | — | [method.md](../FUN_014c14e3_0x14c14e3/method.md) | No |
| `FUN_014c1029` | `0x14c1029` | — | [method.md](../FUN_014c1029_0x14c1029/method.md) | No |
| `FUN_014c1067` | `0x14c1067` | — | [method.md](../FUN_014c1067_0x14c1067/method.md) | No |
| `FUN_014c148f` | `0x14c148f` | — | [method.md](../FUN_014c148f_0x14c148f/method.md) | No |
| `FUN_014c119b` | `0x14c119b` | — | [method.md](../FUN_014c119b_0x14c119b/method.md) | No |
| `FUN_014c1233` | `0x14c1233` | — | [method.md](../FUN_014c1233_0x14c1233/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c0e84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c0e87` | **CBRANCH** | `` | `(ram, 0x14c0f15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c0e8d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000602c, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c0e8d` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14c0e9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c1a90, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c0e9a` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x14c0e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14c0ea2` | **CBRANCH** | `` | `(ram, 0x14c0ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c0eab` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000ae, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x14c0eab` | **INT_RIGHT** | `(unique, 0x100000ae, 4)` | `(ram, 0x10009a80, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x14c0eb1` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0x10009a80, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x14c0eb6` | **INT_RIGHT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x14c0ec8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x14c0ecb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 32 | `0x14c0ed2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c1147, 8)` | Direct function call |
| 33 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c0ed2` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14c0ed7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x14c0ed9` | **CBRANCH** | `` | `(ram, 0x14c0ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14c0edb` | **CALL** | `` | `(ram, 0x14c1aed, 8)` | Direct function call |
| 46 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c0edb` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c0edb` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c0edb` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14c0ee0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (ram, 0x10006028, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (ram, 0x1000602c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (ram, 0x10009a80, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (ram, 0x10009a84, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (ram, 0x10009a88, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (ram, 0x10009a8c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14c0ee0` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14c0ee2` | **BRANCH** | `` | `(ram, 0x14c0f56, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x14c0ee4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006028, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c0ee4` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x14c0eef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c17e9, 8)` | Direct function call |
| 80 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c0eef` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c0eef` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c0eef` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x14c0ef9` | **CALL** | `` | `(ram, 0x14c12d3, 8)` | Direct function call |
| 91 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(register, 0x0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c0ef9` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14c0efe` | **CALL** | `` | `(ram, 0x14c159c, 8)` | Direct function call |
| 102 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c0efe` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c0efe` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c0efe` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x14c0f03` | **CALL** | `` | `(ram, 0x14c14e3, 8)` | Direct function call |
| 113 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14c0f03` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14c0f03` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14c0f03` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x14c0f08` | **CALL** | `` | `(ram, 0x14c1029, 8)` | Direct function call |
| 124 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14c0f08` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c0f08` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14c0f08` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x14c0f0d` | **INT_ADD** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 135 | `0x14c0f13` | **BRANCH** | `` | `(ram, 0x14c0f53, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x14c0f17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x14c0f19` | **CBRANCH** | `` | `(ram, 0x14c0f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14c0f21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x10009a68, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 139 | `0x14c0f21` | **CBRANCH** | `` | `(ram, 0x14c0ee0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x14c0f23` | **INT_ADD** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 141 | `0x14c0f29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009ab8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x14c0f2f` | **CBRANCH** | `` | `(ram, 0x14c0f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x14c0f31` | **CALL** | `` | `(ram, 0x14c1067, 8)` | Direct function call |
| 144 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c0f31` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c0f31` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c0f31` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x14c0f36` | **CALL** | `` | `(ram, 0x14c148f, 8)` | Direct function call |
| 155 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (ram, 0x10006028, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14c0f36` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (ram, 0x1000602c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (ram, 0x10009a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (ram, 0x10009a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (ram, 0x10009a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (ram, 0x10009a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14c0f36` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14c0f36` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c0f36` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x14c0f3b` | **CALL** | `` | `(ram, 0x14c119b, 8)` | Direct function call |
| 176 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14c0f3b` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x14c0f40` | **CALL** | `` | `(ram, 0x14c1aed, 8)` | Direct function call |
| 187 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c0f40` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14c0f40` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14c0f40` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x14c0f45` | **BRANCH** | `` | `(ram, 0x14c0f53, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x14c0f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x14c0f4a` | **CBRANCH** | `` | `(ram, 0x14c0f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x14c0f4d` | **CALL** | `` | `(ram, 0x14c1233, 8), (const, 0x0, 4)` | Direct function call |
| 201 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c0f4d` | **INDIRECT** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (ram, 0x10006028, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (ram, 0x1000602c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (ram, 0x10009a80, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (ram, 0x10009a84, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (ram, 0x10009a88, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (ram, 0x10009a8c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x14c0f53` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x14c0f55` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x14c0f56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x14c0f56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x14c0f56` | **COPY** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4)` | Direct copy/assignment of a value |
| 225 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10006028, 4)` | `(ram, 0x10006028, 4), (ram, 0x10006028, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x14c0f56` | **COPY** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4)` | Direct copy/assignment of a value |
| 227 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x1000602c, 4)` | `(ram, 0x1000602c, 4), (ram, 0x1000602c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x14c0f56` | **COPY** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4)` | Direct copy/assignment of a value |
| 229 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a68, 4)` | `(ram, 0x10009a68, 4), (ram, 0x10009a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x14c0f56` | **COPY** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4)` | Direct copy/assignment of a value |
| 231 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a6c, 4)` | `(ram, 0x10009a6c, 4), (ram, 0x10009a6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x14c0f56` | **COPY** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4)` | Direct copy/assignment of a value |
| 233 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a80, 4)` | `(ram, 0x10009a80, 4), (ram, 0x10009a80, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x14c0f56` | **COPY** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4)` | Direct copy/assignment of a value |
| 235 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a84, 4)` | `(ram, 0x10009a84, 4), (ram, 0x10009a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x14c0f56` | **COPY** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4)` | Direct copy/assignment of a value |
| 237 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a88, 4)` | `(ram, 0x10009a88, 4), (ram, 0x10009a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x14c0f56` | **COPY** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4)` | Direct copy/assignment of a value |
| 239 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009a8c, 4)` | `(ram, 0x10009a8c, 4), (ram, 0x10009a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x14c0f56` | **COPY** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4)` | Direct copy/assignment of a value |
| 241 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x10009ab8, 4)` | `(ram, 0x10009ab8, 4), (ram, 0x10009ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x14c0f56` | **COPY** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4)` | Direct copy/assignment of a value |
| 243 | `0x14c0f56` | **MULTIEQUAL** | `(ram, 0x1000a158, 4)` | `(ram, 0x1000a158, 4), (ram, 0x1000a158, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |