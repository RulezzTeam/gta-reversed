# P-code Listing: `FUN_005eb690`

> **Function:** `FUN_005eb690` | **Entry:** `0x5eb690` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eb4c0` | `0x5eb4c0` | — | [method.md](../FUN_005eb4c0_0x5eb4c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb698` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5eb698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5eb698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5eb69b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5eb69d` | **CBRANCH** | `` | `(ram, 0x5eb6a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5eb69f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5eb6a1` | **BRANCH** | `` | `(ram, 0x5eb6ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x5eb6a3` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x5eb6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5eb6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5eb6a6` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000044, 4)` | Integer subtraction |
| 11 | `0x5eb6a6` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5eb6a8` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 13 | `0x5eb6ab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5eb6ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5eb6af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 16 | `0x5eb6af` | **CBRANCH** | `` | `(ram, 0x5eb6db, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5eb6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 18 | `0x5eb6b5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5eb6b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5eb6b7` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x5eb6b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5eb6b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 23 | `0x5eb6b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5eb6ba` | **CBRANCH** | `` | `(ram, 0x5eb6d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5eb6c0` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x5eb6c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5eb6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 28 | `0x5eb6c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5eb6c3` | **CBRANCH** | `` | `(ram, 0x5eb6d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5eb6ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eb4c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5eb6cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5eb6d1` | **CBRANCH** | `` | `(ram, 0x5eb6e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5eb6d3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x5eb6d4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5eb6d9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 36 | `0x5eb6d9` | **CBRANCH** | `` | `(ram, 0x5eb6b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5eb6de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5eb6e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x5eb6e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5eb6ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |