# P-code Listing: `FUN_008111a0`

> **Function:** `FUN_008111a0` | **Entry:** `0x8111a0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8111ab` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8111ad` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x8111ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x8111ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8111b5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8111b9` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8111b9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x8111c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x8111c7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 9 | `0x8111c7` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x8111c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x8111c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 12 | `0x8111c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8111cb` | **CBRANCH** | `` | `(ram, 0x8111dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8111cd` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 15 | `0x8111cf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x8111d2` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x8111d6` | **CBRANCH** | `` | `(ram, 0x8111b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x8111d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x8111dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x8111dc` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x8111e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 22 | `0x8111e8` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x8111e8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x8111eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x8111eb` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |