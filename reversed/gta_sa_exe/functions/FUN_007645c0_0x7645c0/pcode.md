# P-code Listing: `FUN_007645c0`

> **Function:** `FUN_007645c0` | **Entry:** `0x7645c0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `0x74f4e0` | — | [method.md](../FUN_0074f4e0_0x74f4e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7645d1` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x7645d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7645d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7645d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7645d6` | **CBRANCH** | `` | `(ram, 0x76463f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7645d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f4e0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x7645de` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x7645de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7645de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7645e4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 10 | `0x7645e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7645ea` | **CBRANCH** | `` | `(ram, 0x76463f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7645ec` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 13 | `0x7645ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7645ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7645ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7645f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x7645f8` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 18 | `0x7645f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7645f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7645fb` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x7645fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7645fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x764600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x764605` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x764605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x764605` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 27 | `0x764605` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x7600, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x764605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x764608` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 30 | `0x764608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x764608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x76460f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x76460f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x76460f` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x764612` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x764612` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x764615` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x764615` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 39 | `0x764615` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 40 | `0x764619` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x76461e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76461e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x76461e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x76461e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x76461e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x764621` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 47 | `0x764624` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x764626` | **CBRANCH** | `` | `(ram, 0x764630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x764628` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 50 | `0x764628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x764628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x76462b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 53 | `0x76462b` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x76462e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 55 | `0x764630` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x764630` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x764633` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x764633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x764634` | **CBRANCH** | `` | `(ram, 0x76461e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x76463e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x76463f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x764649` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |