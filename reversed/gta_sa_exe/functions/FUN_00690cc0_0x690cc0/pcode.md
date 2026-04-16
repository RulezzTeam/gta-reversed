# P-code Listing: `FUN_00690cc0`

> **Function:** `FUN_00690cc0` | **Entry:** `0x690cc0` | **Total ops:** 15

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
| 0 | `0x690cc9` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x690cd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x690cd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x690cd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x690cdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x690cdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x690ce1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x690ce2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x690ce7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x690ce8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x690ced` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x690cee` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x690cf3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x690cf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x690cf7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |