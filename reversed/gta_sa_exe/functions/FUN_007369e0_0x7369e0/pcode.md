# P-code Listing: `FUN_007369e0`

> **Function:** `FUN_007369e0` | **Entry:** `0x7369e0` | **Total ops:** 32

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7369e0` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xc88958, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7369e0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7369e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 3 | `0x7369e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7369e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7369e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7369e7` | **CAST** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7369ea` | **CBRANCH** | `` | `(ram, 0x736a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7369f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7369f0` | **FLOAT_SUB** | `(unique, 0x10000005, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x7369f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7369f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x7369f7` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x7369fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7369fd` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x7369fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x736a02` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x736a06` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000005, 4), (unique, 0x10000005, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x736a08` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000075, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x736a0c` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000061, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x736a0e` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000021, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x736a14` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x736a20` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000002d, 4), (unique, 0x10000039, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x736a25` | **CBRANCH** | `` | `(ram, 0x736a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x736a27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x736a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x736a27` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x736a2a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x736a33` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ca, 4), (const, 0xc89118, 4)` | Signed integer less-than (<) |
| 29 | `0x736a33` | **CBRANCH** | `` | `(ram, 0x7369e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x736a33` | **CAST** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x736a35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |