# P-code Listing: `__local_unwind2`

> **Function:** `__local_unwind2` | **Entry:** `0x8218d6` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082196a` | `0x82196a` | — | [method.md](../FUN_0082196a_0x82196a/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8218dd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8218e0` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x8218b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8218e5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x8218e5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x8218ec` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8218f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000047, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8218f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8218f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x8218f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x8218f7` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x8218f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x8218f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x8218fa` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x8218fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x8218fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x8218fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x821900` | **CBRANCH** | `` | `(ram, 0x821930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x821902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x821906` | **CBRANCH** | `` | `(ram, 0x821930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82190b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 20 | `0x82190b` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x82190b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x82190b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x821912` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x821912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x821912` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x821912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x821915` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x821915` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 29 | `0x821915` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 30 | `0x821915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x821915` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x821915` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x82191a` | **CBRANCH** | `` | `(ram, 0x82192e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x821925` | **CALL** | `` | `(ram, 0x82196a, 8), (const, 0x101, 4)` | Direct function call |
| 35 | `0x821925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x821925` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x821925` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x821925` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x821925` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x82192a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x82192a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 42 | `0x82192a` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 43 | `0x82192a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 44 | `0x82192a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x82192a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x82192a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x82192a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82192a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82192a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82192a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x821930` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x82193d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x82193d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |