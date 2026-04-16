# P-code Listing: `FUN_00749bb0`

> **Function:** `FUN_00749bb0` | **Entry:** `0x749bb0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x749bb7` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x749bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x749bb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x749bba` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x749bba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x749bbd` | **INT_EQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000036, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x749bc0` | **CBRANCH** | `` | `(ram, 0x749bea, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 7 | `0x749bc0` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x749bc0` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x749bc0` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x749bd0` | **LOAD** | `(unique, 0x10000051, 4)` | `(const, 0x1a1, 4), (unique, 0x10000036, 4)` | Load value from memory address |
| 11 | `0x749bd0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x749bd7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000032, 4)` | Integer addition |
| 13 | `0x749bd7` | **INT_SUB** | `(unique, 0x10000032, 4)` | `(const, 0xfffffffc, 4), (unique, 0x1000003b, 4)` | Integer subtraction |
| 14 | `0x749bd7` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x749bdb` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x749bdb` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x1000003b, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x749be0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x749be2` | **CBRANCH** | `` | `(ram, 0x749bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x749be2` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x749bea` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 21 | `0x749bea` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 22 | `0x749bea` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x749bf2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x749bf2` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 25 | `0x749bf2` | **COPY** | `(ram, 0xc924d8, 4)` | `(unique, 0x1000003b, 4)` | Direct copy/assignment of a value |
| 26 | `0x749bf2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |