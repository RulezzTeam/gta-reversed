# P-code Listing: `FUN_007b518c`

> **Function:** `FUN_007b518c` | **Entry:** `0x7b518c` | **Total ops:** 9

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b519a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b51aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2 | `0x7b51aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (unique, 0x17...` | Store value to memory address |
| 3 | `0x7b51aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (unique, 0x17...` | Store value to memory address |
| 4 | `0x7b51aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (unique, 0x17...` | Store value to memory address |
| 5 | `0x7b51aa` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b51aa` | **PTRADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7b51aa` | **PTRADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7b51b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |