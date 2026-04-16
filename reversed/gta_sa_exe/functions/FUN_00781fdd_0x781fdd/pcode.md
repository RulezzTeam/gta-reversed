# P-code Listing: `FUN_00781fdd`

> **Function:** `FUN_00781fdd` | **Entry:** `0x781fdd` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00781efd` | `0x781efd` | — | [method.md](../FUN_00781efd_0x781efd/method.md) | No |
| `FUN_00781f36` | `0x781f36` | — | [method.md](../FUN_00781f36_0x781f36/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781fe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781efd, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x781fe3` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x781fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x781fea` | **CBRANCH** | `` | `(ram, 0x782031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x781fea` | **COPY** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x781fea` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x781fec` | **INT_NOTEQUAL** | `(unique, 0x10000046, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x781ff1` | **CBRANCH** | `` | `(ram, 0x78202d, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 8 | `0x781ff1` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x781ff1` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x781ff3` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000047, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x781ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x781ff3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x781ff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x781ff7` | **CBRANCH** | `` | `(ram, 0x782022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x781ff9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x781ffb` | **CBRANCH** | `` | `(ram, 0x78201e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x781ffd` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x1000004b, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x781ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x781ffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x781ffd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x782001` | **CBRANCH** | `` | `(ram, 0x78201e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x782003` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000004b, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x782003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x782003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x782006` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x10000047, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x782006` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x782006` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x782009` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781f36, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 29 | `0x78200e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x782010` | **CBRANCH** | `` | `(ram, 0x78201e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x782012` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000047, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x782012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x782012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x782017` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x1000004b, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x782017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x782017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x782024` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781f36, 8), (unique, 0x10000047, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 38 | `0x782029` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x78202b` | **CBRANCH** | `` | `(ram, 0x78201e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x78202f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x782031` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x782031` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x782031` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x782031` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x782031` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x782032` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x782032` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x782032` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x782032` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x782032` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |