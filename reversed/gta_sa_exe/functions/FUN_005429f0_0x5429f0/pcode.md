# P-code Listing: `FUN_005429f0`

> **Function:** `FUN_005429f0` | **Entry:** `0x5429f0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5429f0` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x5429f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5429f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5429f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5429f3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x5429f3` | **INT_AND** | `(unique, 0x10000000, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x5429f5` | **CBRANCH** | `` | `(ram, 0x542a47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5429f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x5429f9` | **CBRANCH** | `` | `(ram, 0x542a03, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5429fb` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x542a01` | **BRANCH** | `` | `(ram, 0x542a07, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x542a07` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 12 | `0x542a07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x542a07` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x542a07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x542a0d` | **FLOAT_DIV** | `(unique, 0x1000005c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x542a17` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x542a1d` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(stack, 0x8, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x542a25` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x542a2b` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 20 | `0x542a2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x542a2b` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 22 | `0x542a2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x542a2e` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 24 | `0x542a2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x542a2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x542a37` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 27 | `0x542a37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x542a37` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x542a37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x542a3a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 31 | `0x542a3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x542a3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x542a41` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 34 | `0x542a41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x542a41` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000001c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 36 | `0x542a41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x542a44` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x542a44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x542a44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x542a47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |