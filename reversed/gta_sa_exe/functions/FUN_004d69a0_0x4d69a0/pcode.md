# P-code Listing: `FUN_004d69a0`

> **Function:** `FUN_004d69a0` | **Entry:** `0x4d69a0` | **Total ops:** 36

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
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d69a6` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d69b0` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x4d69b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x4d69b0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d69b3` | **LOAD** | `(unique, 0x10000037, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5 | `0x4d69b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d69b5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d69b7` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d69b9` | **CBRANCH** | `` | `(ram, 0x4d69e2, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d69b9` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d69b9` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4d69b9` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000000, 4), (unique, 0x1000000c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4d69c0` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (const, 0x2a, 4)` | Integer addition |
| 13 | `0x4d69c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4d69c0` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| 15 | `0x4d69c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d69c3` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x4d69c6` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4d69c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4d69c8` | **CBRANCH** | `` | `(ram, 0x4d69dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4d69ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4d69ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002f, 4), (unique, 0x10000043, 4)` | Floating-point less-than |
| 22 | `0x4d69ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d69ca` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d69d2` | **CBRANCH** | `` | `(ram, 0x4d69dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4d69d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d69d9` | **LOAD** | `(unique, 0x10000047, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4d69d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d69d9` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d69dc` | **LOAD** | `(unique, 0x1000004b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 30 | `0x4d69dc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4d69dc` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x1000002f, 4), (unique, 0x1000002f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4d69dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4d69e4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4d69e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x4d69e6` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |