# P-code Listing: `thunk_FUN_007016a0`

> **Function:** `thunk_FUN_007016a0` | **Entry:** `0x701696` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701696` | **BRANCH** | `` | `(ram, 0x7016a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x7016a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x7016a0` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x7016a0` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7016a0` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7016a0` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7016a0` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7016a5` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(ram, 0xc402d8, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x7016a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7016a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7016a8` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (ram, 0xc40304, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x7016b2` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 12 | `0x7016b2` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7016b2` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7016b2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7016b2` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7016b2` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7016b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7016ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 19 | `0x7016ce` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7016ce` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7016ce` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7016ce` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7016ce` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7016ce` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7016df` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (register, 0x18, 4)` | Integer addition |
| 26 | `0x7016df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x7016df` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7016df` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7016df` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7016df` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7016df` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7016df` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xc3fe08, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7016df` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| 34 | `0x7016df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7016ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 36 | `0x7016ee` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7016ee` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7016ee` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7016ee` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7016ee` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7016ee` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7016f3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x70170a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 44 | `0x70170a` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70170a` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70170a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70170a` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70170a` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70170a` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70170a` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0x8d50ec, 4)` | Direct copy/assignment of a value |
| 51 | `0x70170a` | **COPY** | `(unique, 0x10000056, 4)` | `(ram, 0x8d50f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x70171b` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (register, 0x18, 4)` | Integer addition |
| 53 | `0x70171b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 54 | `0x70171b` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70171b` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70171b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70171b` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70171b` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70171b` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc3fb38, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x70171b` | **CAST** | `(unique, 0x10000066, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 61 | `0x70171b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x701721` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 63 | `0x701721` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x701721` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x701721` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x701721` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x701721` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x701721` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x701733` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000052, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x701743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x701743` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x701743` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x701743` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x701743` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x701743` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x701743` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x1c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x701748` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000052, 4)` | Integer addition |
| | | | | | |
| 78 | `0x70174a` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (register, 0x18, 4)` | Integer addition |
| 79 | `0x70174a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x70174a` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70174a` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70174a` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70174a` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70174a` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70174a` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc3f868, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x70174a` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 87 | `0x70174a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x701750` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 89 | `0x701759` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2d0, 4)` | Signed integer less-than (<) |
| 90 | `0x701759` | **CBRANCH** | `` | `(ram, 0x7016a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x701765` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x701765` | **COPY** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4)` | Direct copy/assignment of a value |
| 93 | `0x701765` | **COPY** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4)` | Direct copy/assignment of a value |
| 94 | `0x701765` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 95 | `0x701765` | **COPY** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4)` | Direct copy/assignment of a value |
| 96 | `0x701765` | **COPY** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |