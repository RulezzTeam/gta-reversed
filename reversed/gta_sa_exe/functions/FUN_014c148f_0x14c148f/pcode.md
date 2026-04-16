# P-code Listing: `FUN_014c148f`

> **Function:** `FUN_014c148f` | **Entry:** `0x14c148f` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006068, 4)` | — | — | Yes |
| `FUN_014c1f69` | `0x14c1f69` | — | [method.md](../FUN_014c1f69_0x14c1f69/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1492` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x1000a040, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x14c1492` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14c1497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x14c1497` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14c1497` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14c1499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x14c149b` | **CBRANCH** | `` | `(ram, 0x14c14d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14c149f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| | | | | | |
| 8 | `0x14c14a4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x14c14a6` | **CBRANCH** | `` | `(ram, 0x14c14c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14c14a8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 11 | `0x14c14ab` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 12 | `0x14c14ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14c14ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x14c14ab` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c14ab` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14c14ab` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14c14ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c14af` | **CBRANCH** | `` | `(ram, 0x14c14b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c14b2` | **CALLIND** | `` | `(ram, 0x10006068, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x14c14b2` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14c14b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 22 | `0x14c14b8` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x14c14ba` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 24 | `0x14c14bd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| | | | | | |
| 25 | `0x14c14c2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 26 | `0x14c14c5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x14c14c7` | **CBRANCH** | `` | `(ram, 0x14c14ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c14c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x14c14c9` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x14c14cb` | **CALL** | `` | `(ram, 0x14c1f69, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x14c14cb` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14c14d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x14c14d0` | **INDIRECT** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14c14d4` | **MULTIEQUAL** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4), (ram, 0x10006068, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c14d4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x14c14dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000003d, 4), (const, 0x1000a140, 4)` | Signed integer less-than (<) |
| 37 | `0x14c14dd` | **CBRANCH** | `` | `(ram, 0x14c1497, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x14c14dd` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14c14e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x14c14e2` | **COPY** | `(ram, 0x10006068, 4)` | `(ram, 0x10006068, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |