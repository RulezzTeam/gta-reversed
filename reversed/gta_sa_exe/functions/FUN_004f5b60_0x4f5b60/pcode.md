# P-code Listing: `FUN_004f5b60`

> **Function:** `FUN_004f5b60` | **Entry:** `0x4f5b60` | **Total ops:** 18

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
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5b60` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x9b, 4)` | Integer addition |
| 1 | `0x4f5b60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f5b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f5b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4f5b6c` | **CBRANCH** | `` | `(ram, 0x4f5b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f5b6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4f5b71` | **CBRANCH** | `` | `(ram, 0x4f5b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f5b73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4f5b74` | **CBRANCH** | `` | `(ram, 0x4f5b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4f5b76` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4f5b83` | **CALL** | `` | `(ram, 0x506f70, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x4f5b83` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4f5b83` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4f5b88` | **COPY** | `(ram, 0xb6b98c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f5b8e` | **COPY** | `(ram, 0xb6b99c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f5b95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x4f5b95` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 17 | `0x4f5b95` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |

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
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |