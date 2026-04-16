# P-code Listing: `FUN_00808c10`

> **Function:** `FUN_00808c10` | **Entry:** `0x808c10` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ed0f0` | `0x7ed0f0` | — | [method.md](../FUN_007ed0f0_0x7ed0f0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808c10` | **COPY** | `(unique, 0x10000068, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x808c16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x808c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x8, 4), (const, 0x3, 4), (un...` | Direct function call |
| 3 | `0x808c20` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x808c20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x808c28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x808c2a` | **CBRANCH** | `` | `(ram, 0x808c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x808c2c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x808c30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x808c35` | **INT_EQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x808c37` | **CBRANCH** | `` | `(ram, 0x808c7a, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 11 | `0x808c37` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x808c37` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x808c3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x808c45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed0f0, 8), (unique, 0x10000068, 4), (const, 0x0,...` | Direct function call |
| 15 | `0x808c45` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000056, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x808c45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000005a, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x808c4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x808c4f` | **CBRANCH** | `` | `(ram, 0x808c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x808c57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecd00, 8), (unique, 0x10000068, 4), (stack, 0xff...` | Direct function call |
| 20 | `0x808c57` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x808c57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x808c5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x808c61` | **CBRANCH** | `` | `(ram, 0x808c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x808c70` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4), (stack, 0xfffffffffffffffc, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x808c72` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x808c7a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x808c80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |