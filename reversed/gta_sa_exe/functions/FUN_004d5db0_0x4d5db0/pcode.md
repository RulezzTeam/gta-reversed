# P-code Listing: `FUN_004d5db0`

> **Function:** `FUN_004d5db0` | **Entry:** `0x4d5db0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00836c58` | `0x836c58` | — | [method.md](../FUN_00836c58_0x836c58/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5dbb` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xb5f858, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4d5dbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x4d5dbe` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0xb5f208, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4d5dc6` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | Integer subtraction |
| 4 | `0x4d5dc6` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 5 | `0x4d5dc6` | **CAST** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d5dc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x4d5dc8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d5dc8` | **MULTIEQUAL** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (ram, 0xb5f858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4d5dca` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d5dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 11 | `0x4d5dca` | **INDIRECT** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4d5dcd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4d5dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4d5dd0` | **CBRANCH** | `` | `(ram, 0x4d5dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d5dd3` | **CALL** | `` | `(ram, 0x836c58, 8), (unique, 0x6800, 4)` | Direct function call |
| 16 | `0x4d5dd3` | **INDIRECT** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4d5de2` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xb5f858, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x4d5de5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x4d5de5` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xb5ebc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x4d5df0` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | Integer subtraction |
| 21 | `0x4d5df0` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 22 | `0x4d5df0` | **CAST** | `(unique, 0x1000003a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d5df2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x4d5df2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d5df2` | **MULTIEQUAL** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (ram, 0xb5f858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4d5df4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d5df4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 28 | `0x4d5df4` | **INDIRECT** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4d5df7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d5df8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4d5dfa` | **CBRANCH** | `` | `(ram, 0x4d5df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d5dfd` | **CALL** | `` | `(ram, 0x836c58, 8), (unique, 0x6800, 4)` | Direct function call |
| 33 | `0x4d5dfd` | **INDIRECT** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4d5e0a` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb5f858, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x4d5e0b` | **COPY** | `(ram, 0xb5f858, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4d5e11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x4d5e11` | **COPY** | `(ram, 0xb5f858, 4)` | `(ram, 0xb5f858, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |