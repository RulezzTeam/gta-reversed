# P-code Listing: `FUN_0055600b`

> **Function:** `FUN_0055600b` | **Entry:** `0x55600b` | **Total ops:** 16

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556010` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4), (const, 0x25, 4)` | Integer addition |
| 1 | `0x556010` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x556010` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x556010` | **CAST** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x556010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x556013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x556015` | **CBRANCH** | `` | `(ram, 0x55601b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x556017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x556017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x556019` | **CBRANCH** | `` | `(ram, 0x55602d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x55601b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x556028` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb784f7, 4), (unique, 0x1000001c, 4)` | Signed integer less-than (<) |
| 12 | `0x556028` | **CBRANCH** | `` | `(ram, 0x556010, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x556028` | **CAST** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x55602e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x55602e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |