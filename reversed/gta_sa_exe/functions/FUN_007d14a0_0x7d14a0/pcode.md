# P-code Listing: `FUN_007d14a0`

> **Function:** `FUN_007d14a0` | **Entry:** `0x7d14a0` | **Total ops:** 26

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
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d14a4` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d14a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d14a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 3 | `0x7d14a4` | **CAST** | `(unique, 0x1000001c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x7d14a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7d14a8` | **CBRANCH** | `` | `(ram, 0x7d14ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d14b0` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (const, 0xa, 4)` | Integer addition |
| 7 | `0x7d14b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d14b0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7d14b0` | **CAST** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x7d14b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d14b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x7d14b3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x7d14b6` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7d14b8` | **CBRANCH** | `` | `(ram, 0x7d14ce, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7d14b8` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7d14b8` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7d14bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000018, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x7d14bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7d14bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7d14c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 21 | `0x7d14c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7d14c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x7d14c7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7d14ca` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000013, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7d14ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |