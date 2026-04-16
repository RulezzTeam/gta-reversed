# P-code Listing: `FUN_00632bf3`

> **Function:** `FUN_00632bf3` | **Entry:** `0x632bf3` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632bf3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x632bf3` | **COPY** | `(unique, 0x1000000d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x632bf8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x632bf8` | **CBRANCH** | `` | `(ram, 0x632bfa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x632bf8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x632bf8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x632bf8` | **BRANCH** | `` | `(ram, 0x632bf8, 1)` | Unconditional jump to target address |
| 7 | `0x632bf8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x632bf8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000000d, 4), (unique, 0x10000011, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x632bf8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x632bf8` | **COPY** | `(unique, 0x10000011, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x632bfe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |