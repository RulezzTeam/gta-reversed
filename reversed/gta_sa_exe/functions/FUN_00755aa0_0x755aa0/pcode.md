# P-code Listing: `FUN_00755aa0`

> **Function:** `FUN_00755aa0` | **Entry:** `0x755aa0` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007558f0` | `0x7558f0` | — | [method.md](../FUN_007558f0_0x7558f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755aa4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x755aa7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x755ab7` | **CALL** | `` | `(ram, 0x7558f0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 3 | `0x755ab7` | **INDIRECT** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x755ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x755ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x755ab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x755ab7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x755ac0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 9 | `0x755ac0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 10 | `0x755ac9` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x755ad0` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x755ad3` | **CBRANCH** | `` | `(ram, 0x755b7d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x755add` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 14 | `0x755add` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 15 | `0x755ae5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x755ae8` | **CBRANCH** | `` | `(ram, 0x755b7d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x755af2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x755aff` | **CBRANCH** | `` | `(ram, 0x755b3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x755b05` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x755b12` | **CBRANCH** | `` | `(ram, 0x755b3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x755b19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x755b19` | **INT_AND** | `(unique, 0x1000004d, 4)` | `(ram, 0xc9bfec, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x755b1b` | **CBRANCH** | `` | `(ram, 0x755b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x755b22` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x755b27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 26 | `0x755b27` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x755b28` | **INT_AND** | `(unique, 0x10000083, 4)` | `(ram, 0xc9bfec, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x755b2a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x755b2c` | **INT_2COMP** | `(unique, 0x10000055, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 30 | `0x755b2e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000055, 1), (const, 0xa, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x755b31` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer addition |
| | | | | | |
| 32 | `0x755b39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 33 | `0x755b39` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x755b3e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 35 | `0x755b4b` | **CBRANCH** | `` | `(ram, 0x755b7d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x755b51` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x755b5e` | **CBRANCH** | `` | `(ram, 0x755b7d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x755b60` | **SUBPIECE** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x755b65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x755b65` | **INT_AND** | `(unique, 0x1000008e, 4)` | `(ram, 0xc9bfec, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x755b67` | **CBRANCH** | `` | `(ram, 0x755b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x755b6e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x755b73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 44 | `0x755b73` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x755b74` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xc9bfec, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 46 | `0x755b76` | **CBRANCH** | `` | `(ram, 0x755b7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x755b78` | **COPY** | `(register, 0x4, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x755b7d` | **COPY** | `(register, 0x0, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| 49 | `0x755b7d` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x755b82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 51 | `0x755b82` | **COPY** | `(ram, 0xc9bfec, 4)` | `(ram, 0xc9bfec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |