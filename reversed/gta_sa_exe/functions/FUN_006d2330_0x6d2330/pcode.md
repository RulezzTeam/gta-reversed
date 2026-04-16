# P-code Listing: `FUN_006d2330`

> **Function:** `FUN_006d2330` | **Entry:** `0x6d2330` | **Total ops:** 28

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
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d2336` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 2 | `0x6d2336` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6d2336` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6d233c` | **CBRANCH** | `` | `(ram, 0x6d2353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d233e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6d233e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6d2340` | **CBRANCH** | `` | `(ram, 0x6d2365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6d2342` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 9 | `0x6d2344` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 10 | `0x6d2344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x6d2344` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d2344` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d234a` | **INT_ADD** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x6d2350` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x6d2350` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6d2353` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x6d2353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6d2355` | **CBRANCH** | `` | `(ram, 0x6d2365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6d2357` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 20 | `0x6d2359` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 21 | `0x6d2359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 22 | `0x6d2359` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d2359` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6d235f` | **INT_ADD** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x6d2365` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x6d2365` | **COPY** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4)` | Direct copy/assignment of a value |
| 27 | `0x6d2365` | **MULTIEQUAL** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (ram, 0x969098, 4), (ram, 0x969098, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |