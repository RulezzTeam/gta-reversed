# P-code Listing: `FUN_004d6c00`

> **Function:** `FUN_004d6c00` | **Entry:** `0x4d6c00` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6c0a` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d6c0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d6c0a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d6c0d` | **LOAD** | `(unique, 0x10000030, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d6c0d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d6c0f` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d6c11` | **CBRANCH** | `` | `(ram, 0x4d6c2a, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d6c11` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000024, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d6c11` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(ram, 0xb5f878, 4), (unique, 0x1000001c, 4), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d6c11` | **COPY** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d6c14` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 11 | `0x4d6c14` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d6c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4d6c19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4d6c1b` | **CBRANCH** | `` | `(ram, 0x4d6c23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d6c1b` | **COPY** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d6c1d` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d6c1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d6c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x4d6c21` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x4d6c21` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000001c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4d6c2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x4d6c2a` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 23 | `0x4d6c2a` | **COPY** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000001c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |