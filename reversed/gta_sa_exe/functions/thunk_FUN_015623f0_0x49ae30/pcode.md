# P-code Listing: `thunk_FUN_015623f0`

> **Function:** `thunk_FUN_015623f0` | **Entry:** `0x49ae30` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15623f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x15623f5` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x15623f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (ram, 0xa9a7c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x15623fd` | **COPY** | `(ram, 0xa9a7d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1562404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x1562404` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1562404` | **INDIRECT** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x156240c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x156240f` | **CBRANCH** | `` | `(ram, 0x156241f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1562411` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1562417` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x1562417` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1562417` | **INDIRECT** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x156241f` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x156241f` | **MULTIEQUAL** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (ram, 0xa9a7d8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x1562429` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x1562429` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 17 | `0x1562429` | **COPY** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |