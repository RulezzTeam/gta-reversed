# P-code Listing: `FUN_01132d10`

> **Function:** `FUN_01132d10` | **Entry:** `0x1132d10` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_qsort` | `0x115d6a0` | — | [method.md](../qsort_0x115d6a0/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| float10 | float10 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1132d2b` | **COPY** | `(stack, 0xffffffffffffffdc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1132d34` | **COPY** | `(stack, 0xfffffffffffffff4, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1132d3e` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x1132d42` | **CBRANCH** | `` | `(ram, 0x1132d4c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1132d4a` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x1132d4a` | **CBRANCH** | `` | `(ram, 0x1132d57, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1132d4c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x153ce08, 8)` | P-code operation |
| | | | | | |
| 7 | `0x1132d52` | **BRANCH** | `` | `(ram, 0x1132e46, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1132d62` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 9 | `0x1132d62` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x1132d64` | **CBRANCH** | `` | `(ram, 0x1132d76, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1132d6e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1132d74` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x1132d74` | **CBRANCH** | `` | `(ram, 0x1132d84, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1132d7c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 15 | `0x1132d7c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x1132d7c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x1132d7c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 18 | `0x1132d7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1132d7f` | **BRANCH** | `` | `(ram, 0x1132e46, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1132d8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (const, 0x28, 4)` | Direct function call |
| 21 | `0x1132d8b` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1132d8b` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1132da1` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 24 | `0x1132da6` | **BRANCH** | `` | `(ram, 0x1132db1, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1132dab` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x1132db1` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1132db1` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1132db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1132db9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 30 | `0x1132dbf` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x1132dbf` | **CBRANCH** | `` | `(ram, 0x1132de4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1132dcc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 33 | `0x1132dd1` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x1132ddc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x1132ddc` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x1132ddc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x1132ddc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1132ddf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 39 | `0x1132ddf` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x1132ddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 41 | `0x1132ddf` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1132ddf` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1132ddf` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 44 | `0x1132ddf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x1132df3` | **CALL** | `` | `(ram, 0x115d6a0, 8), (register, 0x0, 4), (const, 0x5, 4),...` | Direct function call |
| 46 | `0x1132df3` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1132df3` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1132df3` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x1132b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x1132dfe` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1132e01` | **BRANCH** | `` | `(ram, 0x1132e0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x1132e06` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x1132e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (unique, 0x100000a4, 8)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1132e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1132e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (unique, 0x100000d8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x1132e15` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 56 | `0x1132e15` | **CBRANCH** | `` | `(ram, 0x1132e34, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1132e20` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x1132e20` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (unique, 0x6a00, 4)` | Integer addition |
| 59 | `0x1132e20` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 60 | `0x1132e20` | **FLOAT_ADD** | `(unique, 0x100000a4, 8)` | `(stack, 0xffffffffffffffdc, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| 61 | `0x1132e20` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 62 | `0x1132e20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1132e29` | **FLOAT_ADD** | `(unique, 0x100000d8, 8)` | `(stack, 0xfffffffffffffff4, 8), (ram, 0x1543280, 8)` | Floating-point addition |
| | | | | | |
| 64 | `0x1132e38` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0x0, 4)` | Direct function call |
| 65 | `0x1132e38` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1132e38` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1132e40` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 8)` | P-code operation |
| | | | | | |
| 68 | `0x1132e43` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| 69 | `0x1132e43` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| | | | | | |
| 70 | `0x1132e46` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1132e46` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1132e46` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x1132e4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 74 | `0x1132e4a` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 75 | `0x1132e4a` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |