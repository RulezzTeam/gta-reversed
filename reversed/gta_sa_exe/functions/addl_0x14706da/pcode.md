# P-code Listing: `___addl`

> **Function:** `___addl` | **Entry:** `0x14706da` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14706e3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x14706e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14706e8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x14706ea` | **CBRANCH** | `` | `(ram, 0x14706f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14706ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x14706ee` | **CBRANCH** | `` | `(ram, 0x14706f3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14706f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14706f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x14706f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x14706fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |