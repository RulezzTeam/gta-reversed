# P-code Listing: `FUN_00743c6b`

> **Function:** `FUN_00743c6b` | **Entry:** `0x743c6b` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743c6b` | **CBRANCH** | `` | `(ram, 0x743c80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x743c71` | **INT_ADD** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (const, 0x19, 2)` | Integer addition |
| | | | | | |
| 2 | `0x743c74` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x743c74` | **CAST** | `(unique, 0x1000006d, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x743c7a` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x743c7a` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 6 | `0x743c7a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000004b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x743c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x743c80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x743c83` | **CBRANCH** | `` | `(ram, 0x743c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x743c89` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x743c8f` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x743c8f` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 13 | `0x743c8f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000053, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x743c94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x743c95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x743c98` | **CBRANCH** | `` | `(ram, 0x743cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x743c9e` | **INT_ADD** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (const, 0x24, 2)` | Integer addition |
| | | | | | |
| 18 | `0x743ca1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x743ca1` | **CAST** | `(unique, 0x1000006b, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x743ca7` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x743ca7` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 22 | `0x743ca7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4), (unique, 0x1000005b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x743cac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x743cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x743cb0` | **CBRANCH** | `` | `(ram, 0x743cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x743cb6` | **INT_ADD** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (const, 0x2f, 2)` | Integer addition |
| | | | | | |
| 27 | `0x743cb9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x743cb9` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x743cbf` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc8aab8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x743cbf` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| 31 | `0x743cbf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x743cc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |