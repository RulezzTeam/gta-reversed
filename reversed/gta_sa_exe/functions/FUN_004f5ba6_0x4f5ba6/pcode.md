# P-code Listing: `FUN_004f5ba6`

> **Function:** `FUN_004f5ba6` | **Entry:** `0x4f5ba6` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4f5ba8` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0xa7, 4)` | Integer addition |
| 2 | `0x4f5ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x4f5ba8` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4f5ba8` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4f5ba8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f5baf` | **CBRANCH** | `` | `(ram, 0x4f5bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f5bb1` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 8 | `0x4f5bb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4f5bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f5bb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4f5bbb` | **CBRANCH** | `` | `(ram, 0x4f5bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f5bbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4f5bc0` | **CBRANCH** | `` | `(ram, 0x4f5bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4f5bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4f5bc3` | **CBRANCH** | `` | `(ram, 0x4f5bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f5bc5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 17 | `0x4f5bd3` | **CALL** | `` | `(ram, 0x506f70, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x4f5bd3` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4f5bd3` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4f5bd8` | **COPY** | `(ram, 0xb6b98c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4f5be2` | **COPY** | `(ram, 0xb6b99c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f5bec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x4f5bec` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 24 | `0x4f5bec` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4f5bec` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |
| 26 | `0x4f5bec` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |