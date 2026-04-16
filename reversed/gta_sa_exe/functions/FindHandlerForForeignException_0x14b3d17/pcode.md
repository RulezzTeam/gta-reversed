# P-code Listing: `FindHandlerForForeignException`

> **Function:** `FindHandlerForForeignException` | **Entry:** `0x14b3d17` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_CallSETranslator` | `0x14b0a6d` | — | [method.md](../CallSETranslator_0x14b0a6d/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x14b0be4` | — | [method.md](../GetRangeOfTrysToCheck_0x14b0be4/method.md) | No |
| `CatchIt` | `0x14b3cb0` | — | [method.md](../CatchIt_0x14b3cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| int | int | — |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| TypeDescriptor * | TypeDescriptor | [doc](../../types/structs/TypeDescriptor/TypeDescriptor.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| 1 | `0x14b3d1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000003, 4)` | Integer inequality comparison (!=) |
| 2 | `0x14b3d1f` | **CAST** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b3d25` | **CBRANCH** | `` | `(ram, 0x14b3dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b3d47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0a6d, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 5 | `0x14b3d47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b3d47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14b3d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14b3d51` | **CBRANCH** | `` | `(ram, 0x14b3dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b3d58` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14b3d5c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14b3d67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0be4, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 12 | `0x14b3d67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b3d67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14b3d67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000016c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14b3d67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000170, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14b3d67` | **COPY** | `(unique, 0x1000016c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 17 | `0x14b3d67` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 18 | `0x14b3d67` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 19 | `0x14b3d67` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14b3d74` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14b3d77` | **CBRANCH** | `` | `(ram, 0x14b3dcf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b3d7a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 23 | `0x14b3d7a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14b3d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14b3d7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14b3d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14b3d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14b3d7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14b3d7a` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x14b3d7c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x14b3d7c` | **CBRANCH** | `` | `(ram, 0x14b3dc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14b3d7e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x14b3d7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x14b3d81` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x14b3d81` | **CBRANCH** | `` | `(ram, 0x14b3dc0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14b3d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14b3d83` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x14b3d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x14b3d86` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x14b3d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x14b3d8e` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x14b3d8e` | **PTRADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x10000154, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 43 | `0x14b3d8e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x14b3d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14b3d93` | **CBRANCH** | `` | `(ram, 0x14b3d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14b3d95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| 47 | `0x14b3d95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x14b3d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x14b3d95` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x14b3d95` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14b3d99` | **CBRANCH** | `` | `(ram, 0x14b3dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14b3db5` | **CALL** | `` | `(ram, 0x14b3cb0, 8), (stack, 0x4, 4), (unique, 0x10000184...` | Direct function call |
| 53 | `0x14b3db5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14b3db5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14b3db5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14b3db5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14b3db5` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x14b3db5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14b3db5` | **CAST** | `(unique, 0x10000184, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 60 | `0x14b3db5` | **CAST** | `(unique, 0x10000188, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 61 | `0x14b3db5` | **CAST** | `(unique, 0x1000018c, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14b3dc0` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 63 | `0x14b3dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14b3dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14b3dc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14b3dc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x14b3dc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x14b3dc6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x14b3dc9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x14b3dcc` | **CBRANCH** | `` | `(ram, 0x14b3d7a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14b3dd2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |