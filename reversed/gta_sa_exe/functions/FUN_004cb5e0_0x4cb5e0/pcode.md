# P-code Listing: `FUN_004cb5e0`

> **Function:** `FUN_004cb5e0` | **Entry:** `0x4cb5e0` | **Total ops:** 36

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
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb5e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4cb5e7` | **CBRANCH** | `` | `(ram, 0x4cb615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4cb5f0` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4cb5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4cb5f0` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x10000028, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4cb5f0` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4cb5f0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4cb5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4cb600` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 9 | `0x4cb600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4cb600` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4ea00, 4), (ram, 0xb4e9fc, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x4cb600` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cb600` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4cb600` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4cb600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cb609` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4cb612` | **CBRANCH** | `` | `(ram, 0x4cb5f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4cb612` | **COPY** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4cb615` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4cb615` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4cb615` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4cb615` | **COPY** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4cb61a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4ea00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4cb61c` | **CBRANCH** | `` | `(ram, 0x4cb631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4cb61f` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xb4ea00, 4)` | Direct function call |
| 25 | `0x4cb61f` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4cb61f` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4cb61f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4cb627` | **COPY** | `(ram, 0xb4ea00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4cb631` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x4cb631` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 31 | `0x4cb631` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4cb631` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 33 | `0x4cb631` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4cb631` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 35 | `0x4cb631` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |