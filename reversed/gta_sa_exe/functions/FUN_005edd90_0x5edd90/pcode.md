# P-code Listing: `FUN_005edd90`

> **Function:** `FUN_005edd90` | **Entry:** `0x5edd90` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ed1b0` | `0x5ed1b0` | — | [method.md](../FUN_005ed1b0_0x5ed1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5edd99` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x5edd99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5edd99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5edd9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5edd9e` | **CBRANCH** | `` | `(ram, 0x5eddbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5edda0` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x5edda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5edda0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5edda3` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 9 | `0x5eddac` | **INT_SDIV** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 10 | `0x5eddb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5eddba` | **CBRANCH** | `` | `(ram, 0x5eddc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5eddbc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5eddbe` | **BRANCH** | `` | `(ram, 0x5eddd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5eddc2` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x5eddcb` | **INT_SDIV** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 16 | `0x5eddd7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5edde5` | **CALL** | `` | `(ram, 0x5ed1b0, 8), (stack, 0x8, 4), (const, 0x1, 4), (st...` | Direct function call |
| | | | | | |
| 18 | `0x5eddea` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x5eddea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5eddea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5eddf1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| 22 | `0x5eddf1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5eddf9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x5eddfc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |