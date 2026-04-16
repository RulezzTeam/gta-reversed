# P-code Listing: `FUN_012a7e50`

> **Function:** `FUN_012a7e50` | **Entry:** `0x12a7e50` | **Total ops:** 23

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
| `FUN_012a8c80` | `0x12a8c80` | — | [method.md](../FUN_012a8c80_0x12a8c80/method.md) | No |
| `iterator::operator+` | `0x12a8fa0` | iterator | [method.md](../iterator_operator+_0x12a8fa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a7e5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a7e61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x12a7e63` | **CBRANCH** | `` | `(ram, 0x12a7e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a7e65` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12a7e6c` | **BRANCH** | `` | `(ram, 0x12a7e86, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x12a7e6e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x12a7e75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x12a7e7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4580, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x12a7e86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x12a7e89` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a7e99` | **CALL** | `` | `(ram, 0x12a8c80, 8), (stack, 0x8, 4), (const, 0x1, 4), (s...` | Direct function call |
| 11 | `0x12a7e99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x12a7ea6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x12a7ead` | **CALL** | `` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x12a7ead` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000066, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a7ead` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a7ead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12a7ead` | **COPY** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x12a7ead` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x12a7eb4` | **CALL** | `` | `(ram, 0x12a8fa0, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 20 | `0x12a7eb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x12a7eb9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x12a7ebf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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