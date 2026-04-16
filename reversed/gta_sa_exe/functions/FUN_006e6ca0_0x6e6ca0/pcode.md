# P-code Listing: `FUN_006e6ca0`

> **Function:** `FUN_006e6ca0` | **Entry:** `0x6e6ca0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e5810` | `0x6e5810` | — | [method.md](../FUN_006e5810_0x6e5810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e6ca5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x6e6cac` | **CBRANCH** | `` | `(ram, 0x6e6ce4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e6cae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x6e6cb0` | **CBRANCH** | `` | `(ram, 0x6e6cd2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e6cb5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 5 | `0x6e6cb5` | **CBRANCH** | `` | `(ram, 0x6e6cd2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e6cba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 7 | `0x6e6cba` | **CBRANCH** | `` | `(ram, 0x6e6cd2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6e6cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6e6cca` | **CALL** | `` | `(ram, 0x6e5810, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 10 | `0x6e6cca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e6cca` | **INDIRECT** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6e6cd2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6e6cd2` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4), (ram, 0xc215ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6e6cd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 15 | `0x6e6cd4` | **CBRANCH** | `` | `(ram, 0x6e6ce4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6e6cd8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 17 | `0x6e6cd8` | **CBRANCH** | `` | `(ram, 0x6e6ce4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6e6cdd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 19 | `0x6e6cdd` | **CBRANCH** | `` | `(ram, 0x6e6ce4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6e6ce2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 21 | `0x6e6ce2` | **CBRANCH** | `` | `(ram, 0x6e6d04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6e6ce4` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6e6ce4` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (ram, 0xc215ec, 4), (ram, 0xc215ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6e6cec` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc215ec, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 25 | `0x6e6cec` | **CBRANCH** | `` | `(ram, 0x6e6d04, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6e6cee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 2)` | Store value to memory address |
| 27 | `0x6e6cee` | **SUBPIECE** | `(register, 0x18, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x6e6cee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e6cee` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0xc21560, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e6cee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003d, 4), (ram, 0xc215ec, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6e6cf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 32 | `0x6e6cf6` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x6e6cf6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e6cf6` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc214d0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e6cf6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000039, 4), (ram, 0xc215ec, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6e6cfe` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc215ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x6e6d04` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6e6d04` | **MULTIEQUAL** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6e6d06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x6e6d06` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 41 | `0x6e6d06` | **COPY** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4)` | Direct copy/assignment of a value |
| 42 | `0x6e6d06` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 43 | `0x6e6d06` | **COPY** | `(ram, 0xc215ec, 4)` | `(ram, 0xc215ec, 4)` | Direct copy/assignment of a value |
| 44 | `0x6e6d06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |