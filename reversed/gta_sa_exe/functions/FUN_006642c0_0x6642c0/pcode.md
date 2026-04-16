# P-code Listing: `FUN_006642c0`

> **Function:** `FUN_006642c0` | **Entry:** `0x6642c0` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6642c0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6642c2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844bab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6642cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6642cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6642db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 5 | `0x6642db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008a, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6642db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6642db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6642db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6642db` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6642e0` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x6642e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6642e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6642e7` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x6642eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x6642ed` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000040, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6642f3` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x6642f5` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6642ff` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x6642ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6642ff` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x6642ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6642ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6642ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6642ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6642ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x664302` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x664307` | **CBRANCH** | `` | `(ram, 0x66436a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x66430b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 29 | `0x66430b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x66430b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x66430b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x66430b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x664317` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x664319` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x664321` | **CBRANCH** | `` | `(ram, 0x66436a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x664335` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000038, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x664340` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x664340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x664340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x664353` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x46ac10, 8), (unique, 0x17200, 4), (const, 0xf423f...` | Direct function call |
| 41 | `0x664353` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x664353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x664353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x664353` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x66435d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x664367` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x664367` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x66436a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x66436e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x664371` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x66437b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x66437b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |