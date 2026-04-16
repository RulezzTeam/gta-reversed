# P-code Listing: `FUN_006f3f40`

> **Function:** `FUN_006f3f40` | **Entry:** `0x6f3f40` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e160` | `0x56e160` | — | [method.md](../FUN_0056e160_0x56e160/method.md) | No |
| `FUN_006f3e90` | `0x6f3e90` | — | [method.md](../FUN_006f3e90_0x6f3e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3f42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e160, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x6f3f42` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6f3f42` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6f3f42` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6f3f42` | **INDIRECT** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x6f3f4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6f3f4c` | **CBRANCH** | `` | `(ram, 0x6f3fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6f3f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6f3f55` | **CBRANCH** | `` | `(ram, 0x6f3fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6f3f57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x6f3f5e` | **CBRANCH** | `` | `(ram, 0x6f3fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f3f65` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc279d1, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 12 | `0x6f3f67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x6f3f6e` | **CBRANCH** | `` | `(ram, 0x6f3f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6f3f72` | **COPY** | `(ram, 0xc279d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6f3f77` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(register, 0x0, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x6f3f78` | **INT_ZEXT** | `(register, 0x18, 4)` | `(ram, 0xc279d1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x6f3f81` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x1f4, 4)` | Unsigned integer less-than (<) |
| 18 | `0x6f3f81` | **CBRANCH** | `` | `(ram, 0x6f3fac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6f3f83` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x6f3f86` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f3f86` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc27ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x6f3f90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6f3f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6f3f90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6f3f90` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6f3f90` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6f3f90` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6f3f90` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x6f3f93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x6f3f95` | **CBRANCH** | `` | `(ram, 0x6f3f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6f3f99` | **CALL** | `` | `(ram, 0x6f3e90, 8)` | Direct function call |
| 32 | `0x6f3f99` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f3f99` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f3f99` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f3f99` | **INDIRECT** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6f3f9e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x80, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f3f9e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6f3f9e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6f3f9e` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6f3f9e` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x6f3faa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000030, 4), (const, 0xc2b950, 4)` | Signed integer less-than (<) |
| 42 | `0x6f3faa` | **CBRANCH** | `` | `(ram, 0x6f3f90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f3faa` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f3fac` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6f3fac` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6f3fac` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6f3fac` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x6f3fb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc279d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x6f3fb4` | **CBRANCH** | `` | `(ram, 0x6f3fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6f3fb6` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc279d0, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 51 | `0x6f3fbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x6f3fbd` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 53 | `0x6f3fbd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6f3fbd` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 55 | `0x6f3fbd` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6f3fbd` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| 57 | `0x6f3fbd` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1), (ram, 0xc279d0, 1...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6f3fbd` | **COPY** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1)` | Direct copy/assignment of a value |
| 59 | `0x6f3fbd` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1), (ram, 0xc279d1, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |