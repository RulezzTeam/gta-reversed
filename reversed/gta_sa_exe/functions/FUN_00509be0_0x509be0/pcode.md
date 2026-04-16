# P-code Listing: `FUN_00509be0`

> **Function:** `FUN_00509be0` | **Entry:** `0x509be0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509be4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x509be6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40490fdb, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2 | `0x509bf1` | **CBRANCH** | `` | `(ram, 0x509c15, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x509bf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x509bf5` | **BRANCH** | `` | `(ram, 0x509c00, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x509c00` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x509c00` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x509c06` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000001c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 8 | `0x509c11` | **CBRANCH** | `` | `(ram, 0x509c00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x509c13` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000001c, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x509c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x509c17` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x509c22` | **CBRANCH** | `` | `(ram, 0x509c45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x509c24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x509c26` | **BRANCH** | `` | `(ram, 0x509c30, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x509c30` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x509c30` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x509c36` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000044, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 18 | `0x509c41` | **CBRANCH** | `` | `(ram, 0x509c30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x509c43` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000044, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x509c45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |