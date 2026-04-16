# P-code Listing: `FUN_00552930`

> **Function:** `FUN_00552930` | **Entry:** `0x552930` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005335e0` | `0x5335e0` | — | [method.md](../FUN_005335e0_0x5335e0/method.md) | No |
| `FUN_00552640` | `0x552640` | — | [method.md](../FUN_00552640_0x552640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552940` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x552940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x552940` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x552940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x552943` | **INT_NOTEQUAL** | `(unique, 0x10000033, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x552945` | **CBRANCH** | `` | `(ram, 0x552958, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 6 | `0x552945` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x552947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x55294c` | **CALL** | `` | `(ram, 0x5335e0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 9 | `0x552951` | **LOAD** | `(unique, 0x1000003e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x552951` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x552951` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x55295b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552640, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x552960` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x552963` | **CBRANCH** | `` | `(ram, 0x552971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x552965` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x552965` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x552965` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 18 | `0x552965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x552965` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x552969` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x55296b` | **CBRANCH** | `` | `(ram, 0x552971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x552975` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |