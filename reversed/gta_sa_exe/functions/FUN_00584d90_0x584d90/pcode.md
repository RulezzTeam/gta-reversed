# P-code Listing: `FUN_00584d90`

> **Function:** `FUN_00584d90` | **Entry:** `0x584d90` | **Total ops:** 26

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
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584d98` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xfffffffa, 4)` | Integer addition |
| | | | | | |
| 1 | `0x584d9b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x584da6` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x5, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x584dac` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x584db6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x584dbc` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 6 | `0x584dc4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x584dcc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000014, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x584dce` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x584dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 10 | `0x584dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x584dd9` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 12 | `0x584de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x584de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x584de6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x584de6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x584de9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x584de9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x584dec` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x584df0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 20 | `0x584df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x584df5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x584df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x584df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x584df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x584dfb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |