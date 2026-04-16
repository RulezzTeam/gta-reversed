# P-code Listing: `FUN_007d1470`

> **Function:** `FUN_007d1470` | **Entry:** `0x7d1470` | **Total ops:** 25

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1474` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d1474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d1474` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x7d1474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7d1478` | **CBRANCH** | `` | `(ram, 0x7d1497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d147a` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x7d147a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d147a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d147d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7d147f` | **CBRANCH** | `` | `(ram, 0x7d1497, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d1481` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x7d1481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7d1481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d1488` | **INT_NOTEQUAL** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7d148a` | **CBRANCH** | `` | `(ram, 0x7d1497, 1), (unique, 0x1000000c, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7d148a` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7d148a` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000015, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7d148a` | **COPY** | `(unique, 0x10000011, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7d148c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7d148e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7d148f` | **INT_NEGATE** | `(register, 0x8, 1)` | `(unique, 0x17000, 1)` | Bitwise NOT (one's complement) |
| | | | | | |
| 21 | `0x7d1491` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 22 | `0x7d1494` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000008, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 23 | `0x7d1495` | **COPY** | `(unique, 0x10000015, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7d1497` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |