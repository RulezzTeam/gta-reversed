# P-code Listing: `FUN_004d67e0`

> **Function:** `FUN_004d67e0` | **Entry:** `0x4d67e0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d67ea` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d67ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d67ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d67ed` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d67ed` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d67ef` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d67f1` | **CBRANCH** | `` | `(ram, 0x4d6814, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d67f1` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000013, 4), (unique, 0x10000023, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d67f1` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(ram, 0xb5f878, 4), (unique, 0x1000000f, 4), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d67f1` | **COPY** | `(unique, 0x10000013, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x4d67f1` | **COPY** | `(unique, 0x1000000a, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d67f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4d67fa` | **LOAD** | `(unique, 0x1000002f, 4)` | `(const, 0x1a1, 4), (unique, 0x1000000a, 4)` | Load value from memory address |
| 13 | `0x4d67fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d67fc` | **CBRANCH** | `` | `(ram, 0x4d6806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d67fc` | **COPY** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d67fe` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 4), (const, 0x2a, 4)` | Integer addition |
| 17 | `0x4d67fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d67fe` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4d67fe` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| 20 | `0x4d67fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d6802` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Bitwise AND |
| 22 | `0x4d6802` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4d6804` | **CBRANCH** | `` | `(ram, 0x4d680d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4d680a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 25 | `0x4d680a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000000f, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d680a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4d6814` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4d6814` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 29 | `0x4d6814` | **COPY** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000000f, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |