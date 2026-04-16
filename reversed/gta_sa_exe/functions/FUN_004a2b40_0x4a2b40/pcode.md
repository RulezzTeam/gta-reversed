# P-code Listing: `FUN_004a2b40`

> **Function:** `FUN_004a2b40` | **Entry:** `0x4a2b40` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004a9f20` | `0x4a9f20` | — | [method.md](../FUN_004a9f20_0x4a9f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2b40` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a2b42` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838e9b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4a2b4d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4a2b4d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4a2b59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 5 | `0x4a2b59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000042, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a2b59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a2b59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a2b59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a2b59` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4a2b67` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4a2b69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4a2b6b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4a2b6f` | **CBRANCH** | `` | `(ram, 0x4a2b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a2b6f` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4a2b73` | **CALL** | `` | `(ram, 0x4a9f20, 8)` | Direct function call |
| 16 | `0x4a2b73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a2b73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a2b73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a2b73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4a2b78` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000003...` | Store value to memory address |
| 21 | `0x4a2b78` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x85a7a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4a2b7e` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4a2b80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4a2b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4a2b85` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4a2b8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x4a2b8f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |