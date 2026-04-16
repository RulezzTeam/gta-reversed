# P-code Listing: `thunk_FUN_0156b8f0`

> **Function:** `thunk_FUN_0156b8f0` | **Entry:** `0x4607d0` | **Total ops:** 16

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
| 0 | `0x156b8f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x156b8f6` | **COPY** | `(ram, 0xa43408, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156b8fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x156b8fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x156b903` | **COPY** | `(ram, 0xa4340c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156b909` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x156b909` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156b90c` | **COPY** | `(ram, 0xa43410, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156b911` | **COPY** | `(ram, 0xa43260, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156b917` | **COPY** | `(ram, 0xa43264, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x156b91e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x156b91e` | **COPY** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4)` | Direct copy/assignment of a value |
| 12 | `0x156b91e` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |
| 13 | `0x156b91e` | **COPY** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4)` | Direct copy/assignment of a value |
| 14 | `0x156b91e` | **COPY** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4)` | Direct copy/assignment of a value |
| 15 | `0x156b91e` | **COPY** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |