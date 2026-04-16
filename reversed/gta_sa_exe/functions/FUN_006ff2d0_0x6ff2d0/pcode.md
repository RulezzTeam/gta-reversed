# P-code Listing: `FUN_006ff2d0`

> **Function:** `FUN_006ff2d0` | **Entry:** `0x6ff2d0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006feda0` | `0x6feda0` | — | [method.md](../FUN_006feda0_0x6feda0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ff2d5` | **COPY** | `(stack, 0xfffffffffffffff1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ff2d9` | **COPY** | `(stack, 0xfffffffffffffff5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6ff2e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6ff2e4` | **COPY** | `(stack, 0xfffffffffffffff9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6ff2e8` | **COPY** | `(stack, 0xfffffffffffffffd, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6ff2ee` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6ff2f3` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6ff2f7` | **CBRANCH** | `` | `(ram, 0x6ff2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6ff2f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x6ff2fd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x10, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x6ff301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6ff303` | **CBRANCH** | `` | `(ram, 0x6ff309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6ff305` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x6ff309` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x14, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6ff30d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6ff30f` | **CBRANCH** | `` | `(ram, 0x6ff315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6ff311` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6ff315` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6ff319` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6ff31b` | **CBRANCH** | `` | `(ram, 0x6ff321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6ff31d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x6ff321` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6ff33e` | **CALL** | `` | `(ram, 0x6feda0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 23 | `0x6ff33e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6ff33e` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 4)` | `(stack, 0xfffffffffffffff1, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ff33e` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 4)` | `(stack, 0xfffffffffffffff5, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6ff33e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 4)` | `(stack, 0xfffffffffffffff9, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ff33e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 2)` | `(stack, 0xfffffffffffffffd, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ff33e` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6ff34b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |