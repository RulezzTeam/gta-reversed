# P-code Listing: `FUN_00563430`

> **Function:** `FUN_00563430` | **Entry:** `0x563430` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006019b0` | `0x6019b0` | — | [method.md](../FUN_006019b0_0x6019b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x563437` | **CBRANCH** | `` | `(ram, 0x563464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x563437` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x563440` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x563442` | **CBRANCH** | `` | `(ram, 0x563463, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 5 | `0x563442` | **MULTIEQUAL** | `(unique, 0x10000012, 1)` | `(ram, 0xb7cb89, 1), (unique, 0x10000012, 1), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x563442` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001f, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x563442` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(ram, 0xb9acc8, 4), (unique, 0x10000017, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x563444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000013, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x563446` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x563446` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x563446` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x563449` | **LOAD** | `(unique, 0x10000027, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x563449` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x563449` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x56344c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x56344f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x563452` | **CBRANCH** | `` | `(ram, 0x56345f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x56345a` | **CALL** | `` | `(ram, 0x6019b0, 8)` | Direct function call |
| 19 | `0x56345a` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(unique, 0x10000012, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56345a` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(unique, 0x10000017, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x563464` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x563464` | **COPY** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1)` | Direct copy/assignment of a value |
| 23 | `0x563464` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (unique, 0x10000012, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x563464` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 25 | `0x563464` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (unique, 0x10000017, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |