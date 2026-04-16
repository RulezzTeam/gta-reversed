# P-code Listing: `FUN_01132b90`

> **Function:** `FUN_01132b90` | **Entry:** `0x1132b90` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double * | double | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1132b99` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1132b9b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x1132b9f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 3 | `0x1132ba2` | **CBRANCH** | `` | `(ram, 0x1132bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1132ba4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1132ba9` | **BRANCH** | `` | `(ram, 0x1132bc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x1132bb1` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1132bb3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 8 | `0x1132bb3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x1132bba` | **CBRANCH** | `` | `(ram, 0x1132bc3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1132bbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1132bc1` | **BRANCH** | `` | `(ram, 0x1132bc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x1132bc3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1132bc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1132bc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |