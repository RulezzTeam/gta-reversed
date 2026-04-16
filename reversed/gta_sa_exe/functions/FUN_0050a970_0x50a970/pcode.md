# P-code Listing: `FUN_0050a970`

> **Function:** `FUN_0050a970` | **Entry:** `0x50a970` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50a979` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x50a979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50a979` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 3 | `0x50a979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50a97c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x50a982` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 6 | `0x50a986` | **CBRANCH** | `` | `(ram, 0x50a98e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x50a988` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000005c, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x50a98e` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000002c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x50a98e` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x50a994` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 11 | `0x50a994` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x50a994` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0x10000034, 4)` | Floating-point subtraction |
| 13 | `0x50a994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50a99a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000038, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x50a9a5` | **CBRANCH** | `` | `(ram, 0x50a9b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x50a9a5` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x50a9b9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x50a9bc` | **CBRANCH** | `` | `(ram, 0x50a9c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x50a9bc` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x50a9c0` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x50a9c0` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x50a9c6` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x50a9d0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x50a9d3` | **CBRANCH** | `` | `(ram, 0x50a9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x50a9d9` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 26 | `0x50a9d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 27 | `0x50a9d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x50a9d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x50a9d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x50a9e4` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 31 | `0x50a9e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 32 | `0x50a9e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x50a9e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x50a9e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x50a9e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x50a9e7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 37 | `0x50a9e7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x50a9e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 39 | `0x50a9e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |