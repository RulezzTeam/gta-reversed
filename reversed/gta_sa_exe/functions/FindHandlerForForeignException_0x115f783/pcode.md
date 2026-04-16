# P-code Listing: `FindHandlerForForeignException`

> **Function:** `FindHandlerForForeignException` | **Entry:** `0x115f783` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_CallSETranslator` | `0x115ba29` | — | [method.md](../CallSETranslator_0x115ba29/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x115bba0` | — | [method.md](../GetRangeOfTrysToCheck_0x115bba0/method.md) | No |
| `CatchIt` | `0x115f71c` | — | [method.md](../CatchIt_0x115f71c/method.md) | No |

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
| 0 | `0x115f78b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000176, 4)` | Load value from memory address |
| 1 | `0x115f78b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000003, 4)` | Integer inequality comparison (!=) |
| 2 | `0x115f78b` | **CAST** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115f791` | **CBRANCH** | `` | `(ram, 0x115f83d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115f797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x142288c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x115f79e` | **CBRANCH** | `` | `(ram, 0x115f7bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115f7b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ba29, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 7 | `0x115f7b3` | **INDIRECT** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x115f7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x115f7bd` | **CBRANCH** | `` | `(ram, 0x115f83d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115f7bf` | **MULTIEQUAL** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (ram, 0x142288c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x115f7c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x115f7c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x115f7d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115bba0, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 14 | `0x115f7d3` | **INDIRECT** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115f7d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115f7d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115f7d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115f7d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115f7d3` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 20 | `0x115f7d3` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x115f7e0` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x115f7e3` | **CBRANCH** | `` | `(ram, 0x115f83b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x115f7e3` | **COPY** | `(unique, 0x1000016e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 24 | `0x115f7e3` | **COPY** | `(unique, 0x10000172, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x115f7e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000140, 4)` | Load value from memory address |
| 26 | `0x115f7e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x115f7e6` | **MULTIEQUAL** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (ram, 0x142288c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115f7e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x115f7e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x115f7e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x115f7e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x115f7e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115f7e6` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x115f7e8` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 35 | `0x115f7e8` | **CBRANCH** | `` | `(ram, 0x115f82c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x115f7ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x115f7ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x115f7ed` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x115f7ed` | **CBRANCH** | `` | `(ram, 0x115f82c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115f7ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x115f7ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x115f7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x115f7f2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x115f7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x115f7fa` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x115f7fa` | **PTRADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x10000154, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 47 | `0x115f7fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x115f7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x115f7ff` | **CBRANCH** | `` | `(ram, 0x115f807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x115f801` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000182, 4)` | Load value from memory address |
| 51 | `0x115f801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x115f801` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x115f801` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x115f801` | **CAST** | `(unique, 0x10000182, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x115f805` | **CBRANCH** | `` | `(ram, 0x115f82c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x115f821` | **CALL** | `` | `(ram, 0x115f71c, 8), (stack, 0x4, 4), (unique, 0x10000186...` | Direct function call |
| 57 | `0x115f821` | **INDIRECT** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x115f821` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x115f821` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x115f821` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x115f821` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115f821` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x115f821` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115f821` | **CAST** | `(unique, 0x10000186, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 65 | `0x115f821` | **CAST** | `(unique, 0x1000018a, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 66 | `0x115f821` | **CAST** | `(unique, 0x1000018e, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x115f82c` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 68 | `0x115f82c` | **MULTIEQUAL** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (ram, 0x142288c, 4), (ram, 0x142288c...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115f82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x115f82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x115f82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x115f82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x115f82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x115f832` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x115f835` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x115f838` | **CBRANCH** | `` | `(ram, 0x115f7e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x115f83d` | **MULTIEQUAL** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4), (ram, 0x142288c, 4), (ram, 0x142288c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x115f83e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x115f83e` | **COPY** | `(ram, 0x142288c, 4)` | `(ram, 0x142288c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |