# P-code Listing: `_wcsstr`

> **Function:** `_wcsstr` | **Entry:** `0x12aa8f2` | **Total ops:** 47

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
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa8f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x12aa8f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x12aa901` | **CBRANCH** | `` | `(ram, 0x12aa94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12aa905` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x12aa908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x12aa90c` | **CBRANCH** | `` | `(ram, 0x12aa947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12aa90e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4)` | Integer subtraction |
| 7 | `0x12aa90e` | **COPY** | `(unique, 0x1000002f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 8 | `0x12aa90e` | **CAST** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x12aa90e` | **CAST** | `(unique, 0x1000003b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12aa910` | **INT_NOTEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x12aa917` | **CBRANCH** | `` | `(ram, 0x12aa935, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 12 | `0x12aa917` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12aa917` | **MULTIEQUAL** | `(unique, 0x1000001f, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12aa917` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x12aa917` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x12aa919` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x12aa91c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x12aa91f` | **CBRANCH** | `` | `(ram, 0x12aa94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12aa921` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (unique, 0x1000003f, 4)` | Integer addition |
| 20 | `0x12aa921` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x12aa921` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| 22 | `0x12aa921` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12aa928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x12aa92a` | **CBRANCH** | `` | `(ram, 0x12aa935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12aa92d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000001b, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x12aa92e` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (unique, 0x10000047, 4)` | Integer addition |
| 27 | `0x12aa92e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x12aa92e` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x12aa92e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12aa933` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x12aa935` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| 32 | `0x12aa935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x12aa939` | **CBRANCH** | `` | `(ram, 0x12aa94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x12aa93c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x12aa93d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x12aa941` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 37 | `0x12aa942` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x12aa945` | **CBRANCH** | `` | `(ram, 0x12aa910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x12aa945` | **COPY** | `(unique, 0x10000033, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x12aa947` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x12aa94a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12aa94a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 43 | `0x12aa94a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x12aa94b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x12aa94b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x12aa94b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |