# P-code Listing: `FUN_006817d0`

> **Function:** `FUN_006817d0` | **Entry:** `0x6817d0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6817d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x6817d5` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x6817d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x6817d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6817d9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6817db` | **INT_NOTEQUAL** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6817dd` | **CBRANCH** | `` | `(ram, 0x681803, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6817dd` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6817dd` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6817e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6817e6` | **CBRANCH** | `` | `(ram, 0x681802, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6817e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x6817ec` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x6817ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6817ec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x6817ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6817ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6817f1` | **CBRANCH** | `` | `(ram, 0x6817f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6817f1` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6817f3` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x10000024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6817f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 21 | `0x6817f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6817f9` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x6817f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6817f9` | **CALLIND** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x6817f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| 26 | `0x6817f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x681803` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x681807` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |