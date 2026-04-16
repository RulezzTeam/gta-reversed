# P-code Listing: `FUN_00558cae`

> **Function:** `FUN_00558cae` | **Entry:** `0x558cae` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556780` | `0x556780` | — | [method.md](../FUN_00556780_0x556780/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558cae` | **CBRANCH** | `` | `(ram, 0x558cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x558cb0` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x558cb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x558cb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x558cb3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc2480000, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x558cbe` | **CBRANCH** | `` | `(ram, 0x558cc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x558cc2` | **CALL** | `` | `(ram, 0x556780, 8)` | Direct function call |
| 7 | `0x558cc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x558cc7` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x18, 4), (const, 0x327, 4)` | Integer addition |
| 9 | `0x558cc7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x558cc7` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 11 | `0x558cc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 12 | `0x558cc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x558cd8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x140, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x558ce6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x558ce6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |