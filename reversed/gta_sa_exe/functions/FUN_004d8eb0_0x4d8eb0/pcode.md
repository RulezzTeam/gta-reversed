# P-code Listing: `FUN_004d8eb0`

> **Function:** `FUN_004d8eb0` | **Entry:** `0x4d8eb0` | **Total ops:** 19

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8eb6` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x8e0, 4)` | Integer addition |
| 1 | `0x4d8eb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4d8ebc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d8ebc` | **COPY** | `(unique, 0x1000001d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 4 | `0x4d8ebc` | **COPY** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d8ec1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4d8ec1` | **CBRANCH** | `` | `(ram, 0x4d8ec3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d8ec1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x4d8ec1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 9 | `0x4d8ec1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 10 | `0x4d8ec1` | **BRANCH** | `` | `(ram, 0x4d8ec1, 1)` | Unconditional jump to target address |
| 11 | `0x4d8ec1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4d8ec1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4d8ec1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4d8ec1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4d8ec1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d8ec1` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 17 | `0x4d8ec1` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d8ec5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |