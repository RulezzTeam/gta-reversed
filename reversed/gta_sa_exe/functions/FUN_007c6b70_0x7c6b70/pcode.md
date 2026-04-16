# P-code Listing: `FUN_007c6b70`

> **Function:** `FUN_007c6b70` | **Entry:** `0x7c6b70` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2be0` | `0x7f2be0` | — | [method.md](../FUN_007f2be0_0x7f2be0/method.md) | No |
| `FUN_007c89b0` | `0x7c89b0` | — | [method.md](../FUN_007c89b0_0x7c89b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c6b75` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x7c6b75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c6b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7c6b78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7c6b7a` | **CBRANCH** | `` | `(ram, 0x7c6bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c6b82` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(ram, 0xc978a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 6 | `0x7c6b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x7c6b82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7c6b82` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7c6b86` | **CBRANCH** | `` | `(ram, 0x7c6bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7c6b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2be0, 8), (const, 0x120, 4)` | Direct function call |
| 11 | `0x7c6b92` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7c6b9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7c6b9d` | **CBRANCH** | `` | `(ram, 0x7c6ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7c6b9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7c6ba2` | **CBRANCH** | `` | `(ram, 0x7c6bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7c6ba9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2be0, 8), (const, 0x12e, 4)` | Direct function call |
| 17 | `0x7c6ba9` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7c6bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7c6bb4` | **CBRANCH** | `` | `(ram, 0x7c6bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7c6bb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7c6bb9` | **CBRANCH** | `` | `(ram, 0x7c6bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7c6bbb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c6bbb` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7c6bc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7c6bc0` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7c6bc2` | **CALL** | `` | `(ram, 0x7c89b0, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 27 | `0x7c6bc2` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7c6bcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x7c6bcb` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c6bcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x7c6bcb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7c6bd1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x7c6bd1` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7c6bd1` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c6bd1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7c6bd1` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 37 | `0x7c6bd1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |