# P-code Listing: `FUN_00594920`

> **Function:** `FUN_00594920` | **Entry:** `0x594920` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x594928` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59492a` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x59492a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59492d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x594932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x594932` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x594932` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x594932` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x594934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x594936` | **CBRANCH** | `` | `(ram, 0x59495e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x594938` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x17200, 4), (const, 0x40d, 4)` | Integer addition |
| 11 | `0x594938` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x594938` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x594938` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x594941` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 15 | `0x594941` | **CBRANCH** | `` | `(ram, 0x59495e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x594943` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 17 | `0x594943` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x594950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 19 | `0x594950` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x594950` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x594950` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x594950` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x594953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x594955` | **CBRANCH** | `` | `(ram, 0x594958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x594957` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x594958` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x594958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x59495b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x59495b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x59495c` | **CBRANCH** | `` | `(ram, 0x594950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x59495e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x59495e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x594961` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x594961` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x594962` | **CBRANCH** | `` | `(ram, 0x594932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x594968` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |