# P-code Listing: `FUN_006d03a7`

> **Function:** `FUN_006d03a7` | **Entry:** `0x6d03a7` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_006cf1a0` | `0x6cf1a0` | — | [method.md](../FUN_006cf1a0_0x6cf1a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d03ad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d03ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6d03cb` | **CALL** | `` | `(ram, 0x6b0a90, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| 3 | `0x6d03cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000004f, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6d03cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6d03cb` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6d03d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 7 | `0x6d03d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d03d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x278, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6d03db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 10 | `0x6d03db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d03db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x279, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6d03e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 13 | `0x6d03e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d03e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6d03e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 16 | `0x6d03e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d03e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6d03ed` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x6d03ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6d03ed` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x6d03ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6d03f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x6d03fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 24 | `0x6d03fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6d03fd` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x871c28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x6d0403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 4)` | Store value to memory address |
| 27 | `0x6d0403` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d0403` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6d040d` | **CBRANCH** | `` | `(ram, 0x6d0415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6d040f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6d0413` | **CBRANCH** | `` | `(ram, 0x6d041f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6d0415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc47a000...` | Store value to memory address |
| 33 | `0x6d0415` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6d0415` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6d041f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6d0421` | **CALL** | `` | `(ram, 0x6cf1a0, 8)` | Direct function call |
| 37 | `0x6d0421` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6d0421` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6d0426` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (const, 0x36, 4)` | Integer addition |
| 40 | `0x6d0426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6d0426` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x6d0426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6d042d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x6d0430` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 45 | `0x6d0433` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (const, 0x36, 4)` | Integer addition |
| 46 | `0x6d0433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 47 | `0x6d0433` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x6d0433` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6d0439` | **COPY** | `(ram, 0xffdff000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6d0443` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x6d0443` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |