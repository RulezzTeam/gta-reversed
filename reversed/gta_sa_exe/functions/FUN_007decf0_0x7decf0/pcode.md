# P-code Listing: `FUN_007decf0`

> **Function:** `FUN_007decf0` | **Entry:** `0x7decf0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7decfb` | **PIECE** | `(register, 0xc, 2)` | `(stack, 0xc, 1), (stack, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x7ded0a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0xc, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2 | `0x7ded0f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x7ded0f` | **COPY** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7ded12` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7ded12` | **CBRANCH** | `` | `(ram, 0x7ded14, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7ded12` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x7ded12` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 8 | `0x7ded12` | **BRANCH** | `` | `(ram, 0x7ded12, 1)` | Unconditional jump to target address |
| 9 | `0x7ded12` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7ded12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7ded12` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7ded12` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7ded16` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Bitwise AND |
| 14 | `0x7ded16` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ded19` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7ded19` | **CBRANCH** | `` | `(ram, 0x7ded1b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7ded19` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x7ded19` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x7ded19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4), (stack, 0xc, 1)` | Store value to memory address |
| 20 | `0x7ded19` | **BRANCH** | `` | `(ram, 0x7ded19, 1)` | Unconditional jump to target address |
| 21 | `0x7ded19` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ded19` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000026, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7ded19` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 24 | `0x7ded19` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 25 | `0x7ded19` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| 26 | `0x7ded19` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7ded1b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7ded20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |