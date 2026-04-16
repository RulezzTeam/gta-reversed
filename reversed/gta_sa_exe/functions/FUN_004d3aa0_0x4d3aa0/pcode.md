# P-code Listing: `FUN_004d3aa0`

> **Function:** `FUN_004d3aa0` | **Entry:** `0x4d3aa0` | **Total ops:** 65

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
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |
| `FUN_004ceb40` | `0x4ceb40` | — | [method.md](../FUN_004ceb40_0x4ceb40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ab7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ce130, 8), (stack, 0xc, 4)` | Direct function call |
| 1 | `0x4d3ab7` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4d3ac4` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 3 | `0x4d3ac4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4d3ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d3acb` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x4d3acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x4d3acb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d3ace` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4d3ad1` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x4d3ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4d3ad4` | **CBRANCH** | `` | `(ram, 0x4d3af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d3ad6` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x4d3ad6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d3ad8` | **INT_NOTEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4d3ada` | **CBRANCH** | `` | `(ram, 0x4d3af4, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4d3ada` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4d3ae0` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x2a, 4)` | Integer addition |
| 18 | `0x4d3ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4d3ae0` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| 20 | `0x4d3ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d3ae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4d3ae6` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x4d3ae9` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x4d3ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4d3aec` | **CBRANCH** | `` | `(ram, 0x4d3b17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4d3aee` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 27 | `0x4d3aee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d3af8` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 29 | `0x4d3af8` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4d3afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x4d3afd` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4d3aff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4d3b01` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x4d3b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d3b04` | **CBRANCH** | `` | `(ram, 0x4d3b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d3b06` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x4d3b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 38 | `0x4d3b06` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d3b06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4d3b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 41 | `0x4d3b09` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x4d3b0b` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x4d3b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x4d3b0b` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d3b0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d3b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x4d3b0e` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4d3b10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 49 | `0x4d3b10` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4d3b10` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4d3b13` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4d3b16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x4d3b16` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4d3b17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4d3b19` | **CBRANCH** | `` | `(ram, 0x4d3af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4d3b1e` | **CALL** | `` | `(ram, 0x4ceb40, 8), (unique, 0x6600, 4)` | Direct function call |
| 57 | `0x4d3b1e` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4d3b23` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 59 | `0x4d3b23` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4d3b23` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 61 | `0x4d3b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 62 | `0x4d3b23` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d3b23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4d3b27` | **BRANCH** | `` | `(ram, 0x4d3afd, 1)` | Unconditional jump to target address |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |