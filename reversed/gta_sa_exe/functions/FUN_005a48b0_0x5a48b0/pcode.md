# P-code Listing: `FUN_005a48b0`

> **Function:** `FUN_005a48b0` | **Entry:** `0x5a48b0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_007c7540` | `0x7c7540` | — | [method.md](../FUN_007c7540_0x7c7540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a48b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5a48c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a48c6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a48ca` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x867160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5a48d2` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x1000003f,...` | Direct function call |
| 5 | `0x5a48d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a48d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a48d2` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x5a47e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5a48dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7540, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 9 | `0x5a48dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a48dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5a48e1` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x5a48e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5a48e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a48eb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5a48ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 16 | `0x5a48ef` | **CBRANCH** | `` | `(ram, 0x5a491e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5a48f3` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x5a48f6` | **PTRADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000043, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5a48f6` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xbbc8c8, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x5a48f6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5a4900` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x5a4900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5a4900` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5a4900` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5a4900` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5a4900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5a4903` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 28 | `0x5a4903` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x5a4903` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5a4907` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 31 | `0x5a490a` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x5a490a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5a490a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5a490d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5a490e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5a4911` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 37 | `0x5a4916` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 38 | `0x5a4916` | **CBRANCH** | `` | `(ram, 0x5a4900, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5a491c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3f, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 40 | `0x5a491c` | **CBRANCH** | `` | `(ram, 0x5a492d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5a491e` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer multiplication |
| 42 | `0x5a491e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5a4921` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 44 | `0x5a4923` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 45 | `0x5a4923` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 46 | `0x5a4923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000067, 4), (const, 0xfff...` | Store value to memory address |
| 47 | `0x5a4923` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xbbc8c8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a4923` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5a4932` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x5a4932` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |