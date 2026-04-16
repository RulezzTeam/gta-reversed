# P-code Listing: `thunk_FUN_0156fee0`

> **Function:** `thunk_FUN_0156fee0` | **Entry:** `0x407a10` | **Total ops:** 5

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
| 0 | `0x156fee4` | **COPY** | `(ram, 0x9654c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156feeb` | **COPY** | `(ram, 0x9654c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x156fef0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x156fef0` | **COPY** | `(ram, 0x9654c4, 1)` | `(ram, 0x9654c4, 1)` | Direct copy/assignment of a value |
| 4 | `0x156fef0` | **COPY** | `(ram, 0x9654c8, 4)` | `(ram, 0x9654c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |