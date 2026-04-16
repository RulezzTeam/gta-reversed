# P-code Listing: `FUN_004b1cc0`

> **Function:** `FUN_004b1cc0` | **Entry:** `0x4b1cc0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1cc2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a1b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4b1ccd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4b1ccd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4b1cdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4b1cdf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003a, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4b1cdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4b1cdf` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4b1ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x4b1ce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4b1ce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b1ce2` | **CAST** | `(unique, 0x1000003e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b1ce9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4b1ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4b1cee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4b1cf2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 15 | `0x4b1cf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4b1cf2` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x85b660, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4b1cf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 18 | `0x4b1cf8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4b1cfa` | **CBRANCH** | `` | `(ram, 0x4b1d02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4b1cfd` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 21 | `0x4b1cfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4b1cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4b1cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4b1cfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4b1d02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4b1d09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4b1d13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4b1d13` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |