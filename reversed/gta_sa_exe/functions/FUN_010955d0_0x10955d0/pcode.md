# P-code Listing: `FUN_010955d0`

> **Function:** `FUN_010955d0` | **Entry:** `0x10955d0` | **Total ops:** 15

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
| 0 | `0x10955da` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 1 | `0x10955da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x10955da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x10955e7` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 4 | `0x10955e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x10955e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x10955ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x10955ee` | **CBRANCH** | `` | `(ram, 0x10955fb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x10955f3` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 9 | `0x10955f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x10955f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x10955f9` | **BRANCH** | `` | `(ram, 0x10955fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x10955fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x10955fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1095601` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |