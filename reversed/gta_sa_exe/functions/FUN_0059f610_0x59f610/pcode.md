# P-code Listing: `FUN_0059f610`

> **Function:** `FUN_0059f610` | **Entry:** `0x59f610` | **Total ops:** 45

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
| byte * | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f610` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x59f610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59f610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59f61a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x59f61d` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 5 | `0x59f61d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x59f61d` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 7 | `0x59f61d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 8 | `0x59f61d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x59f623` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x59f623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x59f623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59f627` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 13 | `0x59f627` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59f62a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x59f62c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x59f62e` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| 17 | `0x59f62e` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x59f630` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x59f632` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x59f634` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0x59f636` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x59f636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x59f636` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59f639` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x59f639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x59f639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59f640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 28 | `0x59f640` | **INT_SLESS** | `(unique, 0x1000000b, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 29 | `0x59f643` | **CBRANCH** | `` | `(ram, 0x59f655, 1), (unique, 0x1000000b, 1)` | Conditional branch based on boolean condition |
| 30 | `0x59f643` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x59f645` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x59f645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x59f645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x59f648` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x59f649` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x59f649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x59f649` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x59f64c` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x59f64c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x59f64c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x59f64f` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 42 | `0x59f64f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x59f64f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x59f657` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |