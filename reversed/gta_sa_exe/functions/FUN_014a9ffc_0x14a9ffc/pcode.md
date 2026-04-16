# P-code Listing: `FUN_014a9ffc`

> **Function:** `FUN_014a9ffc` | **Entry:** `0x14a9ffc` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `0x14a9b9c` | — | [method.md](../FUN_014a9b9c_0x14a9b9c/method.md) | No |
| `?` | `(stack, 0x20, 4)` | — | — | Yes |
| `_memcmp` | `0x14b0e1c` | — | [method.md](../memcmp_0x14b0e1c/method.md) | No |
| `FUN_014b03bc` | `0x14b03bc` | — | [method.md](../FUN_014b03bc_0x14b03bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aa005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14aa009` | **CBRANCH** | `` | `(ram, 0x14aa015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14aa00b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14aa010` | **BRANCH** | `` | `(ram, 0x14aa0b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x14aa015` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14aa019` | **CBRANCH** | `` | `(ram, 0x14aa024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14aa01b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (const, 0x208, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x14aa022` | **CBRANCH** | `` | `(ram, 0x14aa02e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14aa024` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14aa029` | **BRANCH** | `` | `(ram, 0x14aa0b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x14aa031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x14aa037` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9b9c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x14aa03f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x14aa043` | **CBRANCH** | `` | `(ram, 0x14aa04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14aa045` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14aa04a` | **BRANCH** | `` | `(ram, 0x14aa0b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x14aa04f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14aa052` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14aa059` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x14aa05d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x14aa069` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x14aa06f` | **CALLIND** | `` | `(stack, 0x20, 4), (const, 0x2, 4), (register, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 22 | `0x14aa06f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14aa06f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14aa06f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14aa07a` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x14aa07a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14aa07e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14aa085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0e1c, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 29 | `0x14aa085` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14aa085` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14aa085` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14aa08d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14aa08f` | **CBRANCH** | `` | `(ram, 0x14aa098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14aa091` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14aa096` | **BRANCH** | `` | `(ram, 0x14aa0b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x14aa09d` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Integer addition |
| | | | | | |
| 37 | `0x14aa0a7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 38 | `0x14aa0ad` | **CALL** | `` | `(ram, 0x14b03bc, 8), (register, 0x0, 4), (register, 0x8, ...` | Direct function call |
| 39 | `0x14aa0ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14aa0ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14aa0ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x14aa0b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14aa0b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x14aa0ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |