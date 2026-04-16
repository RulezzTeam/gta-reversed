# P-code Listing: `FUN_005858d0`

> **Function:** `FUN_005858d0` | **Entry:** `0x5858d0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_00584c50` | `0x584c50` | — | [method.md](../FUN_00584c50_0x584c50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5858d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5858d8` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x5858e1` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x5858e7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000025, 4)` | P-code operation |
| | | | | | |
| 4 | `0x5858ea` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 5 | `0x5858ea` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5858ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x5858ef` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5858f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5858f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5858f7` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x5858ff` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x585905` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(const, 0x41300000, 4), (unique, 0x10000049, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x58590b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000004d, 4)` | P-code operation |
| | | | | | |
| 14 | `0x58590e` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x58590e` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x585916` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x585916` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x585921` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x585923` | **CBRANCH** | `` | `(ram, 0x58592f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x585927` | **CALL** | `` | `(ram, 0x584c50, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 21 | `0x585927` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x58592f` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x585931` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x585931` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |