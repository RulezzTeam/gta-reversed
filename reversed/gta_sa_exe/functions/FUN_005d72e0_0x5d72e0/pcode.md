# P-code Listing: `FUN_005d72e0`

> **Function:** `FUN_005d72e0` | **Entry:** `0x5d72e0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_0074cda0` | `0x74cda0` | — | [method.md](../FUN_0074cda0_0x74cda0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d72f3` | **COPY** | `(ram, 0x8d12bc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d72fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0xc, 4), (const, 0x253f2f9, 4...` | Direct function call |
| 2 | `0x5d72fd` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d72fd` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x5d6d10, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d72fd` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x5d6d30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d7305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5d730d` | **CBRANCH** | `` | `(ram, 0x5d7347, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d7323` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cda0, 8), (const, 0x253f2f9, 4), (unique, 0x100...` | Direct function call |
| 8 | `0x5d7323` | **INDIRECT** | `(ram, 0x8d12bc, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d7323` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x5d6d80, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d7323` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x5d6dc0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d7323` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x5d6de0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d732b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x5d732d` | **CBRANCH** | `` | `(ram, 0x5d7342, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5d733a` | **COPY** | `(ram, 0x8d12bc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5d733f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d7341` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 17 | `0x5d7341` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5d7347` | **MULTIEQUAL** | `(ram, 0x8d12bc, 4)` | `(register, 0x0, 4), (ram, 0x8d12bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5d7349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d12bc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5d734f` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d7351` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 22 | `0x5d7351` | **COPY** | `(ram, 0x8d12bc, 4)` | `(ram, 0x8d12bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |