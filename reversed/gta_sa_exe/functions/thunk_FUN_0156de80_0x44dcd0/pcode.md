# P-code Listing: `thunk_FUN_0156de80`

> **Function:** `thunk_FUN_0156de80` | **Entry:** `0x44dcd0` | **Total ops:** 14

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
| 0 | `0x156de84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x156de86` | **COPY** | `(ram, 0x977b70, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156de8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x156de8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x156de8f` | **COPY** | `(ram, 0x977b74, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156de95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x156de95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156de98` | **COPY** | `(ram, 0x977b78, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156de9d` | **COPY** | `(ram, 0x96f030, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156dea4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x156dea4` | **COPY** | `(ram, 0x96f030, 1)` | `(ram, 0x96f030, 1)` | Direct copy/assignment of a value |
| 11 | `0x156dea4` | **COPY** | `(ram, 0x977b70, 4)` | `(ram, 0x977b70, 4)` | Direct copy/assignment of a value |
| 12 | `0x156dea4` | **COPY** | `(ram, 0x977b74, 4)` | `(ram, 0x977b74, 4)` | Direct copy/assignment of a value |
| 13 | `0x156dea4` | **COPY** | `(ram, 0x977b78, 4)` | `(ram, 0x977b78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |