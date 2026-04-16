# P-code Listing: `FUN_007c77a0`

> **Function:** `FUN_007c77a0` | **Entry:** `0x7c77a0` | **Total ops:** 26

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
| `FUN_007c8b10` | `0x7c8b10` | — | [method.md](../FUN_007c8b10_0x7c8b10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c77a5` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x7c77a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c77a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7c77a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c77aa` | **CBRANCH** | `` | `(ram, 0x7c77bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c77b2` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 6 | `0x7c77b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7c77b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x7c77b2` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c77b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7c77b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c77bb` | **MULTIEQUAL** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (ram, 0xc978b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7c77bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7c77bc` | **CALL** | `` | `(ram, 0x7c8b10, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x7c77bc` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7c77bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7c77cf` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 17 | `0x7c77cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7c77cf` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc978b8, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x7c77cf` | **INDIRECT** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7c77cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c77cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7c77d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7c77db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x7c77db` | **COPY** | `(ram, 0xc978b8, 4)` | `(ram, 0xc978b8, 4)` | Direct copy/assignment of a value |
| 25 | `0x7c77db` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |