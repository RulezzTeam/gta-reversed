# P-code Listing: `thunk_FUN_01563a60`

> **Function:** `thunk_FUN_01563a60` | **Entry:** `0x407410` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969157, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1563a67` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1563a6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969158, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1563a70` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1563a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1563a79` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1563a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1563a82` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1563a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1563a8b` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1563a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1563a94` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1563a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1563a9d` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1563aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1563aa6` | **CBRANCH** | `` | `(ram, 0x1563aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1563aa8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1563aaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 18 | `0x1563aaa` | **COPY** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1)` | Direct copy/assignment of a value |
| 19 | `0x1563aaa` | **COPY** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1)` | Direct copy/assignment of a value |
| 20 | `0x1563aaa` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 21 | `0x1563aaa` | **COPY** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1)` | Direct copy/assignment of a value |
| 22 | `0x1563aaa` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 23 | `0x1563aaa` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 24 | `0x1563aaa` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 25 | `0x1563aaa` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1563aab` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1563aad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 28 | `0x1563aad` | **COPY** | `(ram, 0x969157, 1)` | `(ram, 0x969157, 1)` | Direct copy/assignment of a value |
| 29 | `0x1563aad` | **COPY** | `(ram, 0x969158, 1)` | `(ram, 0x969158, 1)` | Direct copy/assignment of a value |
| 30 | `0x1563aad` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 31 | `0x1563aad` | **COPY** | `(ram, 0x96915a, 1)` | `(ram, 0x96915a, 1)` | Direct copy/assignment of a value |
| 32 | `0x1563aad` | **COPY** | `(ram, 0x96915c, 1)` | `(ram, 0x96915c, 1)` | Direct copy/assignment of a value |
| 33 | `0x1563aad` | **COPY** | `(ram, 0x96915d, 1)` | `(ram, 0x96915d, 1)` | Direct copy/assignment of a value |
| 34 | `0x1563aad` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 35 | `0x1563aad` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |