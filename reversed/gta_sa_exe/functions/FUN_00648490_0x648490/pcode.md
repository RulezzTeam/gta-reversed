# P-code Listing: `FUN_00648490`

> **Function:** `FUN_00648490` | **Entry:** `0x648490` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x648490` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x648492` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8428e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64849d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x64849d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6484ad` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 5 | `0x6484ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000043, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6484ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6484ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6484ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6484ad` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6484ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6484bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 12 | `0x6484bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6484bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6484c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6484c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6484ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 17 | `0x6484ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6484ce` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x86ef54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x6484d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 20 | `0x6484d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x6484d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000047, 4), (stack, 0xc, 1)` | Store value to memory address |
| 22 | `0x6484d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6484d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6484d6` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6484d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6484d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6484d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6484e0` | **CBRANCH** | `` | `(ram, 0x6484e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6484e3` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 30 | `0x6484e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6484e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6484e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6484e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6484e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x6484ef` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6484f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x6484f9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |