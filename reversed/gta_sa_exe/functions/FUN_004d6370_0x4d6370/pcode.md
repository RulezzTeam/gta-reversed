# P-code Listing: `FUN_004d6370`

> **Function:** `FUN_004d6370` | **Entry:** `0x4d6370` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d637f` | **COPY** | `(ram, 0xb5f87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d6389` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x4d6389` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x4d6391` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4d6393` | **CBRANCH** | `` | `(ram, 0x4d63c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d6395` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x4d6395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4d6395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d6399` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x4d6399` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x4d63a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4d63a8` | **CBRANCH** | `` | `(ram, 0x4d63c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d63b6` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000045, 4), (stack, 0x8, 4)` | Direct function call |
| 13 | `0x4d63b6` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d63b6` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x4d6310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4d63bb` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d63c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4d63c1` | **COPY** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d63c2` | **MULTIEQUAL** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (ram, 0xb5f87c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4d63ce` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000049, 4), (stack, 0x8, 4)` | Direct function call |
| 20 | `0x4d63ce` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d63ce` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x4d6340, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4d63d3` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4d63d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x4d63d9` | **COPY** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |