# P-code Listing: `__local_unwind2`

> **Function:** `__local_unwind2` | **Entry:** `0x14b0d66` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b0dfa` | `0x14b0dfa` | — | [method.md](../FUN_014b0dfa_0x14b0dfa/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0d6d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b0d70` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x410508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b0d75` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14b0d75` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14b0d7c` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14b0d83` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000047, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14b0d83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14b0d83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14b0d83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x14b0d87` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x14b0d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x14b0d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14b0d8a` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x14b0d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x14b0d8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14b0d8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14b0d90` | **CBRANCH** | `` | `(ram, 0x14b0dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14b0d92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14b0d96` | **CBRANCH** | `` | `(ram, 0x14b0dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b0d9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 20 | `0x14b0d9b` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x14b0d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x14b0d9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14b0da2` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x14b0da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x14b0da2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b0da2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14b0da5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x14b0da5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 29 | `0x14b0da5` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 30 | `0x14b0da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 31 | `0x14b0da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x14b0da5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14b0daa` | **CBRANCH** | `` | `(ram, 0x14b0dbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14b0db5` | **CALL** | `` | `(ram, 0x14b0dfa, 8), (const, 0x101, 4)` | Direct function call |
| 35 | `0x14b0db5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b0db5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b0db5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14b0db5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b0db5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14b0dba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x14b0dba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 42 | `0x14b0dba` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 43 | `0x14b0dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 44 | `0x14b0dba` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x14b0dba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b0dba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b0dba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b0dba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14b0dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b0dba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14b0dc0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14b0dcd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x14b0dcd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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