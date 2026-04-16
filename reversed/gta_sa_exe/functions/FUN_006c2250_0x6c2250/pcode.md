# P-code Listing: `FUN_006c2250`

> **Function:** `FUN_006c2250` | **Entry:** `0x6c2250` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c225c` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x6c2263` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 2 | `0x6c2263` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6c2263` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 4 | `0x6c2263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6c2267` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 6 | `0x6c226a` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x6c226a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6c226a` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 9 | `0x6c226a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c226e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 11 | `0x6c2271` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 12 | `0x6c2271` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6c2271` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 14 | `0x6c2271` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c2275` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 16 | `0x6c2278` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 17 | `0x6c2278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6c2278` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 19 | `0x6c2278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6c227c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 21 | `0x6c227f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6c2284` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |