# P-code Listing: `FUN_00467747`

> **Function:** `FUN_00467747` | **Entry:** `0x467747` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464370` | `0x464370` | — | [method.md](../FUN_00464370_0x464370/method.md) | No |
| `thunk_FUN_01565d40` | `0x4637e0` | — | [method.md](../thunk_FUN_01565d40_0x4637e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46774e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x464370, 8)` | Direct function call |
| 1 | `0x46774e` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(unique, 0x1000002b, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x46774e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x46774e` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x467753` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4), (const, 0xc6, 4)` | Integer addition |
| 5 | `0x467753` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x467753` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x467759` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x46775b` | **CBRANCH** | `` | `(ram, 0x4682a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x46776f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4637e0, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 10 | `0x46776f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x46776f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x467774` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x46777a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x467786` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x467786` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 16 | `0x467786` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4682a2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x4682a8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4682b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x4682b4` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 21 | `0x4682b4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |