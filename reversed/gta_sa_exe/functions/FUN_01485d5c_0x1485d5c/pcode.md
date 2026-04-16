# P-code Listing: `FUN_01485d5c`

> **Function:** `FUN_01485d5c` | **Entry:** `0x1485d5c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01485d9c` | `0x1485d9c` | — | [method.md](../FUN_01485d9c_0x1485d9c/method.md) | No |
| `?` | `(ram, 0x1001119c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485d63` | **MULTIEQUAL** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (ram, 0x1001119c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1 | `0x1485d66` | **LOAD** | `(unique, 0x10000022, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x1485d66` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1485d68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x1485d6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485d9c, 8), (unique, 0x17000, 1)` | Direct function call |
| 5 | `0x1485d6e` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1485d73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1485d75` | **CBRANCH** | `` | `(ram, 0x1485d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1485d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1485d7d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001119c, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x1485d7d` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1485d86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 12 | `0x1485d86` | **INDIRECT** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1485d88` | **BRANCH** | `` | `(ram, 0x1485d63, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1485d8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x1485d8d` | **COPY** | `(ram, 0x1001119c, 4)` | `(ram, 0x1001119c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |