# P-code Listing: `FUN_00558d70`

> **Function:** `FUN_00558d70` | **Entry:** `0x558d70` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00557530` | `0x557530` | — | [method.md](../FUN_00557530_0x557530/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558d70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x558d77` | **CBRANCH** | `` | `(ram, 0x558da0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x558d7a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb768b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x558d80` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x325, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x558d80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x558d80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x558d80` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x558d86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x558d88` | **CBRANCH** | `` | `(ram, 0x558d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x558d8c` | **CALL** | `` | `(ram, 0x557530, 8)` | Direct function call |
| 10 | `0x558d8c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x558d91` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x328, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x558d91` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x558d9d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000014, 4), (const, 0xb781f8, 4)` | Signed integer less-than (<) |
| 14 | `0x558d9d` | **CBRANCH** | `` | `(ram, 0x558d80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 15 | `0x558d9d` | **CAST** | `(unique, 0x10000014, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x558da0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x558da0` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 18 | `0x558da0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |