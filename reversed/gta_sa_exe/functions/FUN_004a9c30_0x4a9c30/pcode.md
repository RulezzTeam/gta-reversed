# P-code Listing: `FUN_004a9c30`

> **Function:** `FUN_004a9c30` | **Entry:** `0x4a9c30` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9c3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x100000, 4)` | Store value to memory address |
| 1 | `0x4a9c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4a9c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4a9c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4a9c49` | **CALL** | `(unique, 0x10000054, 4)` | `(ram, 0x72f420, 8), (const, 0x100000, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x4a9c49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4a9c53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4a9c55` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x4a9c57` | **CBRANCH** | `` | `(ram, 0x4a9c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4a9c5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4a9c5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4a9c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4a9c5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4a9c63` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x4a9c66` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4a9c68` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4a9c68` | **CBRANCH** | `` | `(ram, 0x4a9c6a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a9c68` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x4a9c68` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4a9c68` | **BRANCH** | `` | `(ram, 0x4a9c68, 1)` | Unconditional jump to target address |
| 20 | `0x4a9c68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4a9c68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4a9c68` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4a9c68` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4a9c6c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 25 | `0x4a9c6c` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4a9c6f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4a9c6f` | **CBRANCH** | `` | `(ram, 0x4a9c71, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4a9c6f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x4a9c6f` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x4a9c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x4a9c6f` | **BRANCH** | `` | `(ram, 0x4a9c6f, 1)` | Unconditional jump to target address |
| 32 | `0x4a9c6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4a9c6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4a9c6f` | **COPY** | `(unique, 0x10000048, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 35 | `0x4a9c6f` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 36 | `0x4a9c6f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| 37 | `0x4a9c6f` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4a9c72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4a9c75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |