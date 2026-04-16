# P-code Listing: `FUN_004e9720`

> **Function:** `FUN_004e9720` | **Entry:** `0x4e9720` | **Total ops:** 26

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
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9720` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e9725` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4e9728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4e9728` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e9728` | **INT_MULT** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 5 | `0x4e9728` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4), (unique, 0x1000001d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4e9733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4e9735` | **CBRANCH** | `` | `(ram, 0x4e9755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e9737` | **PTRADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000019, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e9737` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xb6299c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e9737` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e973d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e9743` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4e9743` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4e9743` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e9743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4e9746` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x4e9748` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4e974b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x4e974b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4e974c` | **CBRANCH** | `` | `(ram, 0x4e9743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e974e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 22 | `0x4e974e` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e974e` | **INT_MULT** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x4e974e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (unique, 0x1000002d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4e9756` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |