# P-code Listing: `FUN_01153e60`

> **Function:** `FUN_01153e60` | **Entry:** `0x1153e60` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_0114d2c0` | `0x114d2c0` | — | [method.md](../FUN_0114d2c0_0x114d2c0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1153e69` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1153e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1153e77` | **CBRANCH** | `` | `(ram, 0x1153e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1153e79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1153e7d` | **CBRANCH** | `` | `(ram, 0x1153e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1153e7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1153e84` | **BRANCH** | `` | `(ram, 0x1153efd, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1153e8a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1153e91` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x1153e91` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1153e9d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1153ea4` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0x8, 4)` | Direct function call |
| 12 | `0x1153ea4` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1153eaf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1153eb2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1153eb9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1153ec5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1153ece` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x114d2c0, 8), (const, 0x3, 4), (unique, 0x6800, 4)...` | Direct function call |
| 18 | `0x1153ece` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1153ece` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1153edc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1153ee0` | **CBRANCH** | `` | `(ram, 0x1153ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1153ee4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1153eef` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x10, 4), (unique, 0x6800, 4...` | Direct function call |
| 24 | `0x1153eef` | **INDIRECT** | `(stack, 0xfffffffffffff7ec, 4)` | `(register, 0x0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1153eef` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1153eef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1153efd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1153f00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |