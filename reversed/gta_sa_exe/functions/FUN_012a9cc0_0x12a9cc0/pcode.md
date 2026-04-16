# P-code Listing: `FUN_012a9cc0`

> **Function:** `FUN_012a9cc0` | **Entry:** `0x12a9cc0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a9b70` | `0x12a9b70` | — | [method.md](../FUN_012a9b70_0x12a9b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a9cc5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x12a9cd0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x12a9cd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a9ce6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12a9ced` | **BRANCH** | `` | `(ram, 0x12a9d07, 1)` | Unconditional jump to target address |
| 5 | `0x12a9ced` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12a9cf2` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x104, 4)` | Integer addition |
| | | | | | |
| 7 | `0x12a9cfe` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| | | | | | |
| 8 | `0x12a9d07` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003e, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12a9d07` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12a9d07` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x12a9d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12a9d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12a9d07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x12a9d0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x12a9d0d` | **CBRANCH** | `` | `(ram, 0x12a9d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12a9d1a` | **CALL** | `` | `(ram, 0x12a9b70, 8), (stack, 0xc, 4), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x12a9d1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a9d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a9d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12a9d1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x12a9d56` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12a9d5c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12a9d69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x12a9d69` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |