# P-code Listing: `FUN_004fc8fe`

> **Function:** `FUN_004fc8fe` | **Entry:** `0x4fc8fe` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f5d00` | `0x4f5d00` | — | [method.md](../FUN_004f5d00_0x4f5d00/method.md) | No |
| `FUN_004f8070` | `0x4f8070` | — | [method.md](../FUN_004f8070_0x4f8070/method.md) | No |
| `FUN_004f7a50` | `0x4f7a50` | — | [method.md](../FUN_004f7a50_0x4f7a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fc903` | **CALL** | `(unique, 0x10000037, 10)` | `(ram, 0x4f5d00, 8), (register, 0x1c, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x4fc903` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000037, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4fc909` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3 | `0x4fc90f` | **CALL** | `(unique, 0x10000041, 10)` | `(ram, 0x4f8070, 8), (register, 0x1c, 4), (const, 0x4, 4)` | Direct function call |
| 4 | `0x4fc90f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4fc90f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000041, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fc915` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7 | `0x4fc91c` | **CALL** | `` | `(ram, 0x4f7a50, 8), (const, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| | | | | | |
| 8 | `0x4fc924` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x18, 4), (const, 0xa9, 4)` | Integer addition |
| 9 | `0x4fc924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 10 | `0x4fc924` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4fc92d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |