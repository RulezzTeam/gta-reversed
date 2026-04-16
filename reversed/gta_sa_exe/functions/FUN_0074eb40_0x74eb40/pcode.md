# P-code Listing: `FUN_0074eb40`

> **Function:** `FUN_0074eb40` | **Entry:** `0x74eb40` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0075e270` | `0x75e270` | — | [method.md](../FUN_0075e270_0x75e270/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74eb42` | **CALL** | `` | `(ram, 0x75e270, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x74eb42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x74eb42` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x74eb55` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x58, 4)` | Integer addition |
| 4 | `0x74eb55` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 5 | `0x74eb55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x74eb55` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x74eb59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x74eb5b` | **CBRANCH** | `` | `(ram, 0x74eb79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x74eb5e` | **CALL** | `` | `(ram, 0x805820, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x74eb5e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74eb5e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x74eb71` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x58, 4)` | Integer addition |
| 13 | `0x74eb71` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 14 | `0x74eb71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x74eb71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74eb71` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74eb71` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x74eb79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x74eb79` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 20 | `0x74eb79` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x74eb79` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 22 | `0x74eb79` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |