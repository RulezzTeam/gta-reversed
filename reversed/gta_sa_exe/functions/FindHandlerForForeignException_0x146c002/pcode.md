# P-code Listing: `FindHandlerForForeignException`

> **Function:** `FindHandlerForForeignException` | **Entry:** `0x146c002` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_CallSETranslator` | `0x14689db` | — | [method.md](../CallSETranslator_0x14689db/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x1468b52` | — | [method.md](../GetRangeOfTrysToCheck_0x1468b52/method.md) | No |
| `CatchIt` | `0x146bf9b` | — | [method.md](../CatchIt_0x146bf9b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| int | int | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| TypeDescriptor * | TypeDescriptor | [doc](../../types/structs/TypeDescriptor/TypeDescriptor.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| 1 | `0x146c00a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000003, 4)` | Integer inequality comparison (!=) |
| 2 | `0x146c00a` | **CAST** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x146c010` | **CBRANCH** | `` | `(ram, 0x146c0bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x146c032` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14689db, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 5 | `0x146c032` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146c032` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x146c03a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x146c03c` | **CBRANCH** | `` | `(ram, 0x146c0bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146c043` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x146c047` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x146c052` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468b52, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 12 | `0x146c052` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146c052` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x146c052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000016c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146c052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000170, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x146c052` | **COPY** | `(unique, 0x1000016c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 17 | `0x146c052` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 18 | `0x146c052` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 19 | `0x146c052` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x146c05f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x146c062` | **CBRANCH** | `` | `(ram, 0x146c0ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x146c065` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 23 | `0x146c065` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x146c065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x146c065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x146c065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x146c065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x146c065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x146c065` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x146c067` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x146c067` | **CBRANCH** | `` | `(ram, 0x146c0ab, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x146c069` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x146c069` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x146c06c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x146c06c` | **CBRANCH** | `` | `(ram, 0x146c0ab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x146c06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x146c06e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x146c071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x146c071` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x146c079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x146c079` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x146c079` | **PTRADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x10000154, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 43 | `0x146c079` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x146c07c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x146c07e` | **CBRANCH** | `` | `(ram, 0x146c086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x146c080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| 47 | `0x146c080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x146c080` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x146c080` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x146c080` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x146c084` | **CBRANCH** | `` | `(ram, 0x146c0ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x146c0a0` | **CALL** | `` | `(ram, 0x146bf9b, 8), (stack, 0x4, 4), (unique, 0x10000184...` | Direct function call |
| 53 | `0x146c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146c0a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146c0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146c0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146c0a0` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x146c0a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146c0a0` | **CAST** | `(unique, 0x10000184, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 60 | `0x146c0a0` | **CAST** | `(unique, 0x10000188, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 61 | `0x146c0a0` | **CAST** | `(unique, 0x1000018c, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x146c0ab` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 63 | `0x146c0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x146c0ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x146c0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x146c0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x146c0ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x146c0b1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x146c0b4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x146c0b7` | **CBRANCH** | `` | `(ram, 0x146c065, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x146c0bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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