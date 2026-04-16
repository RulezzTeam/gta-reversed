# P-code Listing: `FUN_01491275`

> **Function:** `FUN_01491275` | **Entry:** `0x1491275` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f9b2` | `0x148f9b2` | — | [method.md](../FUN_0148f9b2_0x148f9b2/method.md) | No |
| `_ValidateExecute` | `0x1492909` | — | [method.md](../ValidateExecute_0x1492909/method.md) | No |
| `?` | `(ram, 0x10014a3c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149127a` | **LOAD** | `(unique, 0x10000047, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x149127a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x149127c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3 | `0x149127c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1491282` | **CBRANCH** | `` | `(ram, 0x14912a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1491284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1491284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x1491284` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1491288` | **CBRANCH** | `` | `(ram, 0x14912a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x149128a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x149128a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x149128d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1491292` | **CBRANCH** | `` | `(ram, 0x149129b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1491294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1491299` | **CBRANCH** | `` | `(ram, 0x14912a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x149129b` | **CALL** | `` | `(ram, 0x148f9b2, 8)` | Direct function call |
| 16 | `0x149129b` | **INDIRECT** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14912a0` | **MULTIEQUAL** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4), (ram, 0x10014a3c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14912a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014a3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x14912a7` | **CBRANCH** | `` | `(ram, 0x14912bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14912aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492909, 8), (ram, 0x10014a3c, 4)` | Direct function call |
| 21 | `0x14912aa` | **INDIRECT** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x14912af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14912b2` | **CBRANCH** | `` | `(ram, 0x14912bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14912b5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10014a3c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x14912b5` | **INDIRECT** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14912bd` | **MULTIEQUAL** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4), (ram, 0x10014a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14912bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x14912bf` | **COPY** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4)` | Direct copy/assignment of a value |
| 29 | `0x14912bf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14912c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x14912c0` | **COPY** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4)` | Direct copy/assignment of a value |
| 32 | `0x14912c0` | **COPY** | `(ram, 0x10014a3c, 4)` | `(ram, 0x10014a3c, 4)` | Direct copy/assignment of a value |
| 33 | `0x14912c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |