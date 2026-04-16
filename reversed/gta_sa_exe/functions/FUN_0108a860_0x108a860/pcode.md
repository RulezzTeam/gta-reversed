# P-code Listing: `FUN_0108a860`

> **Function:** `FUN_0108a860` | **Entry:** `0x108a860` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_012a4580` | `0x12a4580` | — | [method.md](../FUN_012a4580_0x12a4580/method.md) | No |
| `FUN_0108a960` | `0x108a960` | — | [method.md](../FUN_0108a960_0x108a960/method.md) | No |
| `iterator::operator+` | `0x12a8fa0` | iterator | [method.md](../iterator_operator+_0x12a8fa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108a86c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 1 | `0x108a871` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x108a873` | **CBRANCH** | `` | `(ram, 0x108a87e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x108a875` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x108a87c` | **BRANCH** | `` | `(ram, 0x108a896, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x108a87e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x108a885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x108a88e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4580, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x108a896` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x108a899` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x108a8a9` | **CALL** | `` | `(ram, 0x108a960, 8), (stack, 0x8, 4), (const, 0x1, 4), (s...` | Direct function call |
| 11 | `0x108a8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x108a8b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x108a8bd` | **CALL** | `` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x108a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000066, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x108a8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x108a8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x108a8bd` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x108a8bd` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x108a8c4` | **CALL** | `` | `(ram, 0x12a8fa0, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 20 | `0x108a8c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x108a8c9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x108a8cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |