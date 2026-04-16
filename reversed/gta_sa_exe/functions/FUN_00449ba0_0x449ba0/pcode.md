# P-code Listing: `FUN_00449ba0`

> **Function:** `FUN_00449ba0` | **Entry:** `0x449ba0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449bae` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x449bb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000057, 4)` | Load value from memory address |
| 2 | `0x449bb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x449bb3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x449bb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x449bb3` | **CAST** | `(unique, 0x10000057, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x449bba` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x17, 1)` | Unsigned integer less-than (<) |
| 7 | `0x449bba` | **CBRANCH** | `` | `(ram, 0x449bca, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x449bbc` | **INT_LEFT** | `(unique, 0x10000033, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 4)` | Left bit shift |
| 9 | `0x449bbc` | **INT_ZEXT** | `(unique, 0x1000003b, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x449bc3` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x449bdc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4487d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 12 | `0x449bdc` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x449be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x449be1` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x449be3` | **CBRANCH** | `` | `(ram, 0x449bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x449be3` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x449be5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x449be5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000004b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x449be5` | **MULTIEQUAL** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000033, 8), (VARIABLE, 0x0, 8)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x449be5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x449be5` | **INT_RIGHT** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000005b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x449be5` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x449bf1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x96ea77, 4), (unique, 0x10000063, 4)` | Signed integer less-than (<) |
| 24 | `0x449bf1` | **CBRANCH** | `` | `(ram, 0x449bb3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 25 | `0x449bf1` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x449bf3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x449bf7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x449bf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x449bfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |