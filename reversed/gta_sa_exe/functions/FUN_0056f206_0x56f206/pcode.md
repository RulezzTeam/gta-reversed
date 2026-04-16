# P-code Listing: `FUN_0056f206`

> **Function:** `FUN_0056f206` | **Entry:** `0x56f206` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_004e6c30` | `0x4e6c30` | — | [method.md](../FUN_004e6c30_0x4e6c30/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6e02` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e6e0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e6e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4e6e1d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 4 | `0x4e6e1d` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e6e1d` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e6e1d` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e6e1d` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e6e1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000044, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e6e1d` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x85f368, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e6e1d` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4e6e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d48, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4e6e29` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4e6e31` | **CBRANCH** | `` | `(ram, 0x4e6e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4e6e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4e6e3b` | **CBRANCH** | `` | `(ram, 0x4e6e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e6e43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4e6e45` | **COPY** | `(ram, 0xb61cfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e6e4c` | **CBRANCH** | `` | `(ram, 0x4e6e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e6e4e` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 20 | `0x4e6e4e` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e6e4e` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e6e4e` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e6e4e` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4e6e4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e6e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e6e4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e6e4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4e6e53` | **COPY** | `(ram, 0xb61d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4e6e5d` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 30 | `0x4e6e5d` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e6e5d` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4e6e5d` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e6e5d` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4e6e5d` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e6e5d` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4e6e5d` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e6e5d` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4e6e5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e6e5d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4e6e5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e6e5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4e6e5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e6e5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4e6e5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e6e5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4e6e62` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4e6e62` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4e6e62` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4e6e62` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4e6e62` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4e6e62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4e6e62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4e6e65` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4e6e6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 55 | `0x4e6e6d` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e6e6d` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e6e6d` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e6e6d` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e6e6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e6e6d` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x859988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x4e6e73` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 62 | `0x4e6e73` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e6e73` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e6e73` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e6e73` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e6e73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e6e73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e6e73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e6e73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x4e6e7d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4e6e87` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x4e6e87` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 73 | `0x4e6e87` | **COPY** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4)` | Direct copy/assignment of a value |
| 74 | `0x4e6e87` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 75 | `0x4e6e87` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 76 | `0x4e6e87` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |