# P-code Listing: `FUN_005a7ea0`

> **Function:** `FUN_005a7ea0` | **Entry:** `0x5a7ea0` | **Total ops:** 21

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
| 0 | `0x5a7eb0` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5a7eb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a7eb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x5a7eba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a7ebf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x5a7ec0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5a7ec5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x5a7ec6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5a7ecb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x5a7ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5a7ed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x5a7ed2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5a7ed7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x5a7ed8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5a7edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x5a7ede` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5a7ee3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x5a7ee4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5a7ee9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5a7eea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5a7eef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |