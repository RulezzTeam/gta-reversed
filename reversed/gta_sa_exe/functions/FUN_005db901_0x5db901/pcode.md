# P-code Listing: `FUN_005db901`

> **Function:** `FUN_005db901` | **Entry:** `0x5db901` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db901` | **CBRANCH** | `` | `(ram, 0x5db920, 1), (unique, 0x10000004, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5db901` | **BOOL_NEGATE** | `(unique, 0x10000004, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x5db903` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x5db903` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 4 | `0x5db903` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5db903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5db906` | **BRANCH** | `` | `(ram, 0x5db920, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x5db920` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5db926` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x5db926` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc03998, 4)` | Store value to memory address |
| 10 | `0x5db926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5db929` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x5db929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 13 | `0x5db929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5db932` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x5db932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5db932` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5db935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5db937` | **CBRANCH** | `` | `(ram, 0x5db93c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5db937` | **COPY** | `(unique, 0x1000000a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5db939` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x5db939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 22 | `0x5db939` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x1000000a, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5db939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5db93c` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(unique, 0x1000000a, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x5db93e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x5db93e` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |