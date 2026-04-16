# P-code Listing: `FUN_004f5b20`

> **Function:** `FUN_004f5b20` | **Entry:** `0x4f5b20` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507df0` | `0x507df0` | — | [method.md](../FUN_00507df0_0x507df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5b20` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4f5b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f5b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f5b23` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 4 | `0x4f5b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4f5b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f5b2f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 7 | `0x4f5b3b` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 8 | `0x4f5b3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4f5b3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f5b42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4f5b45` | **CBRANCH** | `` | `(ram, 0x4f5b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f5b47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4f5b4a` | **CBRANCH** | `` | `(ram, 0x4f5b4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4f5b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4f5b4d` | **CBRANCH** | `` | `(ram, 0x4f5b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4f5b55` | **CALL** | `` | `(ram, 0x507df0, 8), (unique, 0x6800, 4)` | Direct function call |
| 17 | `0x4f5b55` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4f5b55` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(unique, 0x6800, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4f5b5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x4f5b5a` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 21 | `0x4f5b5a` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(unique, 0x17200, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4f5b5a` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |
| 23 | `0x4f5b5a` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(unique, 0x6800, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |