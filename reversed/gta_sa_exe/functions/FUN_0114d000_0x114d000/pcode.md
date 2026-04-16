# P-code Listing: `FUN_0114d000`

> **Function:** `FUN_0114d000` | **Entry:** `0x114d000` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01153df0` | `0x1153df0` | — | [method.md](../FUN_01153df0_0x1153df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[2] | short[2 | — |
| short[4] | short[4 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114d006` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114d00d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x114d011` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x114d015` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x114d019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1153df0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 5 | `0x114d019` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x114d019` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114d019` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x114d024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x114d028` | **CBRANCH** | `` | `(ram, 0x114d02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x114d02a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x114d02d` | **BRANCH** | `` | `(ram, 0x114d086, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x114d036` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x114d036` | **CBRANCH** | `` | `(ram, 0x114d03f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x114d038` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x114d03f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x114d043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x114d046` | **CBRANCH** | `` | `(ram, 0x114d058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x114d04f` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 19 | `0x114d04f` | **CBRANCH** | `` | `(ram, 0x114d058, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x114d051` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x114d058` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x114d077` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x114d07b` | **CBRANCH** | `` | `(ram, 0x114d084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x114d07d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x114d082` | **BRANCH** | `` | `(ram, 0x114d086, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x114d084` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x114d086` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x114d089` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |