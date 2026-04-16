# P-code Listing: `FUN_005cf940`

> **Function:** `FUN_005cf940` | **Entry:** `0x5cf940` | **Total ops:** 26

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cf94b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1 | `0x5cf94e` | **COPY** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5cf950` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5cf950` | **CBRANCH** | `` | `(ram, 0x5cf952, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5cf950` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x5cf950` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5cf950` | **BRANCH** | `` | `(ram, 0x5cf950, 1)` | Unconditional jump to target address |
| 7 | `0x5cf950` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5cf950` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000026, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5cf950` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cf950` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5cf954` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| 12 | `0x5cf954` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5cf957` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5cf957` | **CBRANCH** | `` | `(ram, 0x5cf959, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5cf957` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x5cf957` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x5cf957` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x5cf957` | **BRANCH** | `` | `(ram, 0x5cf957, 1)` | Unconditional jump to target address |
| 19 | `0x5cf957` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5cf957` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5cf957` | **COPY** | `(unique, 0x1000001e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 22 | `0x5cf957` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 23 | `0x5cf957` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| 24 | `0x5cf957` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5cf95a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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