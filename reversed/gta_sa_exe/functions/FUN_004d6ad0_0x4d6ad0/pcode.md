# P-code Listing: `FUN_004d6ad0`

> **Function:** `FUN_004d6ad0` | **Entry:** `0x4d6ad0` | **Total ops:** 20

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
| ushort | ushort | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6ad4` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4d6ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d6ad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d6ad7` | **INT_EQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x1000000d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4d6ada` | **CBRANCH** | `` | `(ram, 0x4d6af1, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d6ada` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4d6ae0` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000017, 4), (const, 0x2a, 4)` | Integer addition |
| 7 | `0x4d6ae0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4d6ae0` | **CAST** | `(unique, 0x10000017, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| 9 | `0x4d6ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d6ae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4d6ae4` | **INT_AND** | `(unique, 0xae400, 2)` | `(stack, 0x8, 2), (unique, 0x17100, 2)` | Bitwise AND |
| | | | | | |
| 12 | `0x4d6ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4d6ae9` | **CBRANCH** | `` | `(ram, 0x4d6af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d6aeb` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000d, 4)` | Load value from memory address |
| 15 | `0x4d6aeb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d6af3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4d6af3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d6af4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x4d6af4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |