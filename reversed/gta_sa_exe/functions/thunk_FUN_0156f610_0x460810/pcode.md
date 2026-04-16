# P-code Listing: `thunk_FUN_0156f610`

> **Function:** `thunk_FUN_0156f610` | **Entry:** `0x460810` | **Total ops:** 9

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f61c` | **COPY** | `(ram, 0xa43248, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156f623` | **COPY** | `(ram, 0xa4342c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156f628` | **COPY** | `(ram, 0xa43430, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156f62e` | **COPY** | `(ram, 0xa43434, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x156f634` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x156f634` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |
| 6 | `0x156f634` | **COPY** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4)` | Direct copy/assignment of a value |
| 7 | `0x156f634` | **COPY** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4)` | Direct copy/assignment of a value |
| 8 | `0x156f634` | **COPY** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |