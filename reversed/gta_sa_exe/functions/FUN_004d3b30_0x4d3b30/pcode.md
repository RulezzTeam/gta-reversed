# P-code Listing: `FUN_004d3b30`

> **Function:** `FUN_004d3b30` | **Entry:** `0x4d3b30` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ce130` | `0x4ce130` | — | [method.md](../FUN_004ce130_0x4ce130/method.md) | No |
| `FUN_004ceb40` | `0x4ceb40` | — | [method.md](../FUN_004ceb40_0x4ceb40/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3b47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce130, 8), (stack, 0x10, 4)` | Direct function call |
| 1 | `0x4d3b47` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4d3b54` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 3 | `0x4d3b54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4d3b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d3b5b` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x4d3b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x4d3b5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d3b5e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4d3b61` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x4d3b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4d3b64` | **CBRANCH** | `` | `(ram, 0x4d3b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d3b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4d3b6c` | **CBRANCH** | `` | `(ram, 0x4d3b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d3b71` | **CALL** | `` | `(ram, 0x4ceb40, 8), (stack, 0x8, 4)` | Direct function call |
| 15 | `0x4d3b71` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4d3b76` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 17 | `0x4d3b76` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d3b76` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 19 | `0x4d3b76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 20 | `0x4d3b76` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d3b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4d3b7a` | **BRANCH** | `` | `(ram, 0x4d3b85, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x4d3b80` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x4d3b80` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4d3b85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 26 | `0x4d3b85` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4d3b87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4d3b89` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x4d3b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d3b8c` | **CBRANCH** | `` | `(ram, 0x4d3b91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4d3b8e` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x4d3b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 33 | `0x4d3b8e` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d3b8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d3b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 36 | `0x4d3b91` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x4d3b93` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x4d3b93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x4d3b93` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d3b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4d3b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x4d3b96` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4d3b98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 44 | `0x4d3b98` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d3b98` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d3b9b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4d3b9e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x4d3b9e` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |