# P-code Listing: `FUN_005bd3b0`

> **Function:** `FUN_005bd3b0` | **Entry:** `0x5bd3b0` | **Total ops:** 17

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
| 0 | `0x5bd3ba` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5bd3c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5bd3c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x5bd3c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5bd3cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x5bd3cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5bd3d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x5bd3d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5bd3d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x5bd3d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5bd3de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x5bd3df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5bd3e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x5bd3e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5bd3ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x5bd3eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5bd3f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |