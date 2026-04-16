# P-code Listing: `FUN_0056ec40`

> **Function:** `FUN_0056ec40` | **Entry:** `0x56ec40` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ec43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x56ec43` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x56ec49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56ec4b` | **CBRANCH** | `` | `(ram, 0x56ec6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x56ec4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e69cc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x56ec54` | **CBRANCH** | `` | `(ram, 0x56ec6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x56ec5e` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x2e, 4), (const, 0x1, 4), (c...` | Direct function call |
| 7 | `0x56ec5e` | **INDIRECT** | `(ram, 0x8e69cc, 1)` | `(ram, 0x8e69cc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x56ec63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x56ec65` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x70c, 4)` | Integer addition |
| 10 | `0x56ec65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2e, 4)` | Store value to memory address |
| 11 | `0x56ec65` | **INDIRECT** | `(ram, 0x8e69cc, 1)` | `(ram, 0x8e69cc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56ec65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x56ec6f` | **MULTIEQUAL** | `(ram, 0x8e69cc, 1)` | `(ram, 0x8e69cc, 1), (ram, 0x8e69cc, 1), (ram, 0x8e69cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x56ec70` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x56ec70` | **COPY** | `(ram, 0x8e69cc, 1)` | `(ram, 0x8e69cc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |