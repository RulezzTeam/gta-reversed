# P-code Listing: `FUN_0069db70`

> **Function:** `FUN_0069db70` | **Entry:** `0x69db70` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69db70` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x69db7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69db7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x69db83` | **CBRANCH** | `` | `(ram, 0x69dba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x69db85` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x69db8a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 6 | `0x69db8a` | **CBRANCH** | `` | `(ram, 0x69dbc3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x69db8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x69db90` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x69db90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x69db90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x69db91` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 12 | `0x69db91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x69db91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x69db95` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x69db9a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000026, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 16 | `0x69db9a` | **CBRANCH** | `` | `(ram, 0x69db90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69db9a` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x69db9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x69db9f` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 20 | `0x69db9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x69db9f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x69dba5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x69dba7` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x69dbac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 25 | `0x69dbac` | **CBRANCH** | `` | `(ram, 0x69dbc2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x69dbae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x69dbb0` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| 28 | `0x69dbb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x69dbb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x69dbb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x69dbb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x69dbb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x69dbb5` | **CBRANCH** | `` | `(ram, 0x69dbc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x69dbb7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x69dbb8` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 36 | `0x69dbb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 37 | `0x69dbb8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x69dbbb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x69dbc0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001e, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 40 | `0x69dbc0` | **CBRANCH** | `` | `(ram, 0x69dbb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x69dbc0` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x69dbc3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 43 | `0x69dbc3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x69dbc6` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 45 | `0x69dbc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x69dbc6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x69dbcc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |