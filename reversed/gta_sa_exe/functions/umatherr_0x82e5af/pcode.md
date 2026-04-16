# P-code Listing: `__umatherr`

> **Function:** `__umatherr` | **Entry:** `0x82e5af` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `FUN_00833605` | `0x833605` | — | [method.md](../FUN_00833605_0x833605/method.md) | No |
| `__set_errno_from_matherr` | `0x82e53a` | — | [method.md](../set_errno_from_matherr_0x82e53a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e5b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82e5b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x82e5b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x82e5b7` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x8e35c0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x82e5b7` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x82e5b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x82e5be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x82e5c1` | **CBRANCH** | `` | `(ram, 0x82e627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82e5c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x82e5c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 10 | `0x82e5c7` | **CBRANCH** | `` | `(ram, 0x82e5b7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82e5c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x82e5cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x82e5cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x82e5d0` | **CBRANCH** | `` | `(ram, 0x82e630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x82e5d5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x82e5db` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x82e5e1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x82e5eb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82e5f1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82e5ff` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82e602` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x82e605` | **CALL** | `` | `(ram, 0x82e8a7, 8), (stack, 0x24, 4), (const, 0xffff, 4)` | Direct function call |
| 23 | `0x82e605` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x82e605` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x82e605` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x82e605` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x82e605` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82e605` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82e605` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82e605` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x82e60a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x82e60e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833605, 8), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x82e60e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82e60e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x82e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x82e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x82e616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x82e618` | **CBRANCH** | `` | `(ram, 0x82e621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x82e61b` | **CALL** | `` | `(ram, 0x82e53a, 8), (stack, 0x4, 4)` | Direct function call |
| 44 | `0x82e61b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x82e61b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x82e61b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x82e61b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82e61b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82e61b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82e61b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x82e61b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x82e621` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000008b, 8)` | P-code operation |
| 53 | `0x82e621` | **PIECE** | `(unique, 0x10000065, 8)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 54 | `0x82e621` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x82e621` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x82e621` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x82e626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 58 | `0x82e627` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 59 | `0x82e627` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x6d00, 4), (const, 0x8e35c4, 4)` | Integer addition |
| 60 | `0x82e627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 61 | `0x82e627` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x82e62e` | **BRANCH** | `` | `(ram, 0x82e5cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x82e638` | **CALL** | `` | `(ram, 0x82e8a7, 8), (stack, 0x24, 4), (const, 0xffff, 4)` | Direct function call |
| 64 | `0x82e638` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x82e640` | **CALL** | `` | `(ram, 0x82e53a, 8), (stack, 0x4, 4)` | Direct function call |
| 66 | `0x82e640` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x82e645` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000083, 8)` | P-code operation |
| 68 | `0x82e645` | **PIECE** | `(unique, 0x1000005d, 8)` | `(stack, 0x20, 4), (stack, 0x1c, 4)` | Concatenate two values into a larger one |
| 69 | `0x82e645` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x82e64c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |