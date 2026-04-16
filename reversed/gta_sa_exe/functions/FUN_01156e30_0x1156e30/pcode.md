# P-code Listing: `FUN_01156e30`

> **Function:** `FUN_01156e30` | **Entry:** `0x1156e30` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `0x1156bd0` | — | [method.md](../FUN_01156bd0_0x1156bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint * | uint | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156e39` | **COPY** | `(stack, 0xffffffffffffffd1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1156e3d` | **COPY** | `(stack, 0xffffffffffffffd3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156e41` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156e45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1156e55` | **COPY** | `(stack, 0xffffffffffffffd0, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1156e5a` | **COPY** | `(stack, 0xffffffffffffffd2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1156e5f` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1156e64` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd1, 1)` | `(stack, 0xffffffffffffffd1, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1156e64` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1156e6c` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x1156e6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1156e74` | **CBRANCH** | `` | `(ram, 0x1156e97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1156e88` | **PIECE** | `(unique, 0x10000021, 2)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x1156e91` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000023, 3)` | Zero-extend integer to a larger bit-width |
| 22 | `0x1156e91` | **PIECE** | `(unique, 0x10000023, 3)` | `(unique, 0x10000021, 2), (stack, 0xffffffffffffffe3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x1156e93` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x1156e95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1156e97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x1156e9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |