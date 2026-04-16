# P-code Listing: `FUN_004cc170`

> **Function:** `FUN_004cc170` | **Entry:** `0x4cc170` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cb5e0` | `0x4cb5e0` | — | [method.md](../FUN_004cb5e0_0x4cb5e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc171` | **CALL** | `` | `(ram, 0x4cb5e0, 8)` | Direct function call |
| 1 | `0x4cc171` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4cc171` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4cc171` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4cc171` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4cc171` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cc171` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4cc17d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9f4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4cc17f` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4cc185` | **COPY** | `(ram, 0xb4e9ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4cc18b` | **COPY** | `(ram, 0xb4e9f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4cc191` | **CBRANCH** | `` | `(ram, 0x4cc1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4cc199` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 13 | `0x4cc199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4cc199` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4e9f4, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x4cc199` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4cc199` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4cc199` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cc199` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cc199` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4cc199` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4cc199` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4cc1a2` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (ram, 0xb4e9ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4cc1a8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4cc1ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4cc1af` | **CBRANCH** | `` | `(ram, 0x4cc1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4cc1b2` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xb4e9f8, 4)` | Direct function call |
| 32 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4cc1b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4cc1ba` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4), (ram, 0xb4e9ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4cc1c0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4cc1c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x4cc1c1` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 47 | `0x4cc1c1` | **COPY** | `(ram, 0xb4e9ec, 4)` | `(ram, 0xb4e9ec, 4)` | Direct copy/assignment of a value |
| 48 | `0x4cc1c1` | **COPY** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| 49 | `0x4cc1c1` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 50 | `0x4cc1c1` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 51 | `0x4cc1c1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |