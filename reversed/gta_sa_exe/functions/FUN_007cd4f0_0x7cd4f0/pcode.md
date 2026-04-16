# P-code Listing: `FUN_007cd4f0`

> **Function:** `FUN_007cd4f0` | **Entry:** `0x7cd4f0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cd4f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7cd4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7cd4fa` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x7cd4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7cd4fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7cd4fd` | **LOAD** | `(unique, 0x10000026, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7cd4fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7cd4fd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7cd502` | **LOAD** | `(unique, 0x1000002a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 9 | `0x7cd502` | **INT_NOTEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7cd502` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7cd504` | **CBRANCH** | `` | `(ram, 0x7cd510, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cd504` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7cd504` | **MULTIEQUAL** | `(unique, 0x10000015, 4)` | `(unique, 0x1000001e, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7cd504` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7cd504` | **COPY** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7cd506` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x1000002e, 4), (unique, 0x17200, 4)` | Integer addition |
| 17 | `0x7cd506` | **LOAD** | `(unique, 0x1000003e, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 18 | `0x7cd506` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| 19 | `0x7cd506` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| 20 | `0x7cd506` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7cd509` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x7cd509` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| 23 | `0x7cd509` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7cd50b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7cd510` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7cd512` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |