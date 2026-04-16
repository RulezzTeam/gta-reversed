# P-code Listing: `FUN_0059add0`

> **Function:** `FUN_0059add0` | **Entry:** `0x59add0` | **Total ops:** 17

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
| 0 | `0x59add8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1 | `0x59add8` | **COPY** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x59add8` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x59addd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x59addd` | **CBRANCH** | `` | `(ram, 0x59addf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x59addd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x59addd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x59addd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 8 | `0x59addd` | **BRANCH** | `` | `(ram, 0x59addd, 1)` | Unconditional jump to target address |
| 9 | `0x59addd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x59addd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x59addd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x59addd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59addd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x59addd` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 15 | `0x59addd` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x59ade1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |