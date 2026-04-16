# P-code Listing: `FUN_004ff7c0`

> **Function:** `FUN_004ff7c0` | **Entry:** `0x4ff7c0` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff7c2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4ff7cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ff7cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff7cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4ff7da` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4ff7eb` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x4ff7eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4ff7eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ff7ee` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 9 | `0x4ff7ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4ff7ee` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 11 | `0x4ff7ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x4ff7ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4ff7f5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4ff7f9` | **CBRANCH** | `` | `(ram, 0x4ff814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ff7f9` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4ff800` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4ff800` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4ff800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4ff800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4ff800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x4ff803` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x18, 4)` | Direct function call |
| 22 | `0x4ff803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4ff803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4ff803` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4ff803` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4ff808` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4ff809` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x4ff80d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 29 | `0x4ff80d` | **CBRANCH** | `` | `(ram, 0x4ff800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4ff80d` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4ff820` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 32 | `0x4ff820` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000dc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4ff820` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4ff820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4ff820` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ff820` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4ff825` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4ff827` | **CBRANCH** | `` | `(ram, 0x4ff8ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4ff82d` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x4ff82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4ff82d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ff830` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 43 | `0x4ff830` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x4ff830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4ff836` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4ff844` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x4ff847` | **CBRANCH** | `` | `(ram, 0x4ff8d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4ff84f` | **COPY** | `(unique, 0x1000007b, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4ff855` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4ff855` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x4ff85b` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x4ff861` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4ff869` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005f, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x4ff86c` | **CBRANCH** | `` | `(ram, 0x4ff876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4ff870` | **COPY** | `(unique, 0x10000067, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4ff876` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4ff87f` | **CALL** | `(unique, 0x100000f8, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000063, 4)` | Direct function call |
| 58 | `0x4ff87f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4ff87f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4ff87f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4ff87f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4ff87f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000f8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4ff884` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 64 | `0x4ff884` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x4ff892` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 66 | `0x4ff892` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 67 | `0x4ff89a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 68 | `0x4ff8a9` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x3, 4), (const, 0x13, 4), (c...` | Direct function call |
| 69 | `0x4ff8a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4ff8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4ff8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4ff8a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x4ff8ae` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4ff8ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4ff8ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x4ff8b2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4ff8ba` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 78 | `0x4ff8ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4ff8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ff8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4ff8ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4ff8c6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4ff8d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 84 | `0x4ff8d0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4ff8d3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x1000004f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x4ff8de` | **CBRANCH** | `` | `(ram, 0x4ff855, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4ff8e6` | **COPY** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4ff8ec` | **BRANCH** | `` | `(ram, 0x4ff861, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |