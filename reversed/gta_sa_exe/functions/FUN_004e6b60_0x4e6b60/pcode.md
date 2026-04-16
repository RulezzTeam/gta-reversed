# P-code Listing: `FUN_004e6b60`

> **Function:** `FUN_004e6b60` | **Entry:** `0x4e6b60` | **Total ops:** 33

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
| 0 | `0x4e6b60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4e6b68` | **CBRANCH** | `` | `(ram, 0x4e6bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e6b80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e6b82` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e6b87` | **BRANCH** | `` | `(ram, 0x4e6b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x4e6b90` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 6 | `0x4e6b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x4e6b90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4e6b90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e6b90` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4e6b90` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e6b97` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x10000023, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x4e6b97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x4e6b97` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e6b97` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xb61d34, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e6b97` | **CAST** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| 16 | `0x4e6b97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e6b9d` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 18 | `0x4e6b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x4e6b9d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e6ba4` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4), (register, 0x0, 4)` | Integer addition |
| 21 | `0x4e6ba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x4e6ba4` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e6ba4` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xb61d20, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e6ba4` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| 25 | `0x4e6ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e6baa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4e6bad` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x4e6bad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x4e6bae` | **CBRANCH** | `` | `(ram, 0x4e6b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e6bb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x4e6bb2` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 32 | `0x4e6bb2` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |