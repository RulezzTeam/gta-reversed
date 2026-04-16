# P-code Listing: `FUN_00e3caa0`

> **Function:** `FUN_00e3caa0` | **Entry:** `0xe3caa0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3caac` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0xe3caac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0xe3caac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0xe3caac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xe3cab0` | **CBRANCH** | `` | `(ram, 0xe3cabb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0xe3cab2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xe3cab9` | **BRANCH** | `` | `(ram, 0xe3cad2, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0xe3cac1` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0xe3cac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0xe3cac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xe3cac4` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0xe3cac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0xe3cac4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 13 | `0xe3cac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xe3cacd` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Signed integer division |
| | | | | | |
| 15 | `0xe3cad2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 16 | `0xe3cad2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0xe3cad8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |