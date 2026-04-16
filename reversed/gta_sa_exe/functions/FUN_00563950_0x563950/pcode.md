# P-code Listing: `FUN_00563950`

> **Function:** `FUN_00563950` | **Entry:** `0x563950` | **Total ops:** 15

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
| 0 | `0x563954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x563959` | **INT_NOTEQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x56395b` | **CBRANCH** | `` | `(ram, 0x5639cb, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 3 | `0x56395b` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x563981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x563981` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x10000012, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x563981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x56398a` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x56398c` | **CBRANCH** | `` | `(ram, 0x5639c4, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56398c` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x1000001c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x56398c` | **COPY** | `(unique, 0x1000001c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5639ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5639ab` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000017, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x5639ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5639ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |