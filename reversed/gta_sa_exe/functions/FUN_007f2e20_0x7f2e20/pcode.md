# P-code Listing: `FUN_007f2e20`

> **Function:** `FUN_007f2e20` | **Entry:** `0x7f2e20` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `0x7f2ab0` | — | [method.md](../FUN_007f2ab0_0x7f2ab0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2e2a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc97b24, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7f2e32` | **CALL** | `` | `(ram, 0x7f2ab0, 8), (unique, 0x6600, 4), (const, 0x12, 4)...` | Direct function call |
| 2 | `0x7f2e32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7f2e43` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000050, 4), (ram, 0xc97b...` | Direct function call |
| 4 | `0x7f2e43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f2e43` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x7f2e51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2ab0, 8), (unique, 0x6600, 4), (const, 0x3, 4),...` | Direct function call |
| 7 | `0x7f2e51` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7f2e59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7f2e5c` | **CBRANCH** | `` | `(ram, 0x7f2e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f2e64` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(ram, 0xc97b24, 4), (const, 0x150, 4)` | Integer addition |
| 11 | `0x7f2e64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 12 | `0x7f2e64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f2e64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7f2e6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x7f2e6e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 16 | `0x7f2e6e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |