# P-code Listing: `FUN_012a37b0`

> **Function:** `FUN_012a37b0` | **Entry:** `0x12a37b0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_012a36a0` | `0x12a36a0` | — | [method.md](../FUN_012a36a0_0x12a36a0/method.md) | No |
| `FUN_010925d0` | `0x10925d0` | — | [method.md](../FUN_010925d0_0x10925d0/method.md) | No |
| `FUN_012a36e0` | `0x12a36e0` | — | [method.md](../FUN_012a36e0_0x12a36e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a37b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422cc0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12a37c0` | **CBRANCH** | `` | `(ram, 0x12a37e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a37c9` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 3 | `0x12a37c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x12a37cf` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 5 | `0x12a37cf` | **INDIRECT** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12a37d7` | **COPY** | `(ram, 0x1422cc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12a37e1` | **MULTIEQUAL** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4), (ram, 0x1422cc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12a37e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12a37ec` | **CALL** | `` | `(ram, 0x12a36a0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x12a37ec` | **INDIRECT** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a37f6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| | | | | | |
| 12 | `0x12a37ff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x12a3806` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| | | | | | |
| 14 | `0x12a3810` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 15 | `0x12a3816` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x12a381a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x12a381e` | **CALL** | `` | `(ram, 0x10925d0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 18 | `0x12a381e` | **INDIRECT** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12a382a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x12a3831` | **CALL** | `` | `(ram, 0x12a36e0, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| 21 | `0x12a3831` | **INDIRECT** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x12a3836` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12a383b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x12a383b` | **COPY** | `(ram, 0x1422cc0, 4)` | `(ram, 0x1422cc0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |