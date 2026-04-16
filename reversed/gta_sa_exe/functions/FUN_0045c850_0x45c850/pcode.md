# P-code Listing: `FUN_0045c850`

> **Function:** `FUN_0045c850` | **Entry:** `0x45c850` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c85a` | **BRANCHIND** | `` | `(stack, 0x4, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x45c861` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x45c866` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x45c867` | **COPY** | `(register, 0x0, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45c86c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x45c86d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x45c872` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x45c873` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x45c878` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x45c879` | **COPY** | `(register, 0x0, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x45c87e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x45c87f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x45c884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x45c885` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x45c88a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x45c88b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x45c890` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x45c891` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x45c896` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x45c897` | **COPY** | `(register, 0x0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x45c89c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x45c89d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x45c8a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x45c8a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x45c8a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |