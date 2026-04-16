# P-code Listing: `FindHandler`

> **Function:** `FindHandler` | **Entry:** `0x115f83f` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x115fb00` | — | [method.md](../inconsistency_0x115fb00/method.md) | No |
| `_ValidateRead` | `0x1163253` | — | [method.md](../ValidateRead_0x1163253/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x115bba0` | — | [method.md](../GetRangeOfTrysToCheck_0x115bba0/method.md) | No |
| `TypeMatch` | `0x115f26d` | — | [method.md](../TypeMatch_0x115f26d/method.md) | No |
| `CatchIt` | `0x115f71c` | — | [method.md](../CatchIt_0x115f71c/method.md) | No |
| `___DestructExceptionObject` | `0x115f392` | — | [method.md](../DestructExceptionObject_0x115f392/method.md) | No |
| `FindHandlerForForeignException` | `0x115f783` | — | [method.md](../FindHandlerForForeignException_0x115f783/method.md) | No |
| `terminate` | `0x115fad3` | — | [method.md](../terminate_0x115fad3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 | undefined1 | — |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| uint | uint | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| uchar | uchar | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f848` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x115f848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4)` | Load value from memory address |
| 2 | `0x115f848` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115f84e` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115f855` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 5 | `0x115f855` | **CBRANCH** | `` | `(ram, 0x115f85f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115f85a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x115f85a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x115f85d` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x115f85d` | **CBRANCH** | `` | `(ram, 0x115f864, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115f85f` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 11 | `0x115f85f` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115f85f` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115f85f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115f85f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115f85f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x115f864` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115f864` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115f864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115f864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115f864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x115f864` | **COPY** | `(unique, 0x10000282, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x115f868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 23 | `0x115f868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 24 | `0x115f868` | **CAST** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x115f870` | **CBRANCH** | `` | `(ram, 0x115fa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x115f870` | **COPY** | `(unique, 0x1000028a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x115f876` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x115f876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 29 | `0x115f876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x115f876` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x115f87f` | **CBRANCH** | `` | `(ram, 0x115f8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x115f881` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x115f881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 34 | `0x115f881` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x115f884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x115f886` | **CBRANCH** | `` | `(ram, 0x115f88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x115f888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x115f88d` | **CBRANCH** | `` | `(ram, 0x115f8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x115f88f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x115f88f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 41 | `0x115f88f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x115f88f` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x115f893` | **CBRANCH** | `` | `(ram, 0x115f8fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x115f89a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422880, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x115f89c` | **CBRANCH** | `` | `(ram, 0x115f9fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x115f8ac` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x115f8af` | **COPY** | `(stack, 0xc, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x115f8b2` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x115f8b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163253, 8), (ram, 0x1422880, 4), (const, 0x1, 4)` | Direct function call |
| 50 | `0x115f8b6` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x115f8b6` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x115f8b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x115f8b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x115f8b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x115f8b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x115f8b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115f8b6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x115f8bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x115f8bf` | **CBRANCH** | `` | `(ram, 0x115f8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x115f8c1` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 61 | `0x115f8c1` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115f8c1` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x115f8c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115f8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115f8c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115f8c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x115f8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x115f8c1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x115f8c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4)` | Load value from memory address |
| 70 | `0x115f8c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer inequality comparison (!=) |
| 71 | `0x115f8c6` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x115f8c6` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x115f8c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115f8c6` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x115f8cc` | **CBRANCH** | `` | `(ram, 0x115fa03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x115f8cc` | **COPY** | `(unique, 0x1000029a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x115f8d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x115f8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4)` | Load value from memory address |
| 84 | `0x115f8d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 85 | `0x115f8d5` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x115f8d9` | **CBRANCH** | `` | `(ram, 0x115f8f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x115f8db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x115f8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4)` | Load value from memory address |
| 89 | `0x115f8db` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x115f8de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x115f8e0` | **CBRANCH** | `` | `(ram, 0x115f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x115f8e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x115f8e7` | **CBRANCH** | `` | `(ram, 0x115f8f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x115f8ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x115f8ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4)` | Load value from memory address |
| 96 | `0x115f8ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x115f8ec` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x115f8f0` | **CBRANCH** | `` | `(ram, 0x115f8f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x115f8f2` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| 100 | `0x115f8f2` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x115f8f2` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x115f8f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x115f8f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x115f8f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x115f8f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115f8f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x115f8f2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x115f8fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 109 | `0x115f8fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 110 | `0x115f8fa` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4), (ram, 0x1422880...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x115f8fa` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4), (ram, 0x1422884...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x115f8fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x115f8fa` | **CAST** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x115f900` | **CBRANCH** | `` | `(ram, 0x115fa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x115f900` | **COPY** | `(unique, 0x1000028e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x115f906` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x115f906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002da, 4)` | Load value from memory address |
| 125 | `0x115f906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 126 | `0x115f906` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x115f90a` | **CBRANCH** | `` | `(ram, 0x115fa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x115f90a` | **COPY** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x115f910` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x115f910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 131 | `0x115f910` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x115f913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x115f915` | **CBRANCH** | `` | `(ram, 0x115f922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x115f917` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x115f91c` | **CBRANCH** | `` | `(ram, 0x115fa06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x115f91c` | **COPY** | `(unique, 0x10000296, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x115f925` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x115f929` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x115f934` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115bba0, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 140 | `0x115f934` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x115f934` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115f934` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x115f934` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x115f934` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x115f934` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x115f934` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x115f934` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115f934` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x115f93f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffd...` | Unsigned integer less-than (<) |
| | | | | | |
| 150 | `0x115f945` | **CBRANCH** | `` | `(ram, 0x115f9ee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x115f945` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x115f950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 153 | `0x115f950` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x115f950` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x115f950` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x115f950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x115f950` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x115f952` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 164 | `0x115f952` | **CBRANCH** | `` | `(ram, 0x115f9d9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x115f958` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x115f958` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x115f95b` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 168 | `0x115f95b` | **CBRANCH** | `` | `(ram, 0x115f9d9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x115f95d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x115f95d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x115f968` | **INT_SLESS** | `(unique, 0x1000022b, 1)` | `(const, 0x0, 4), (unique, 0x10000227, 4)` | Signed integer less-than (<) |
| 172 | `0x115f968` | **CBRANCH** | `` | `(ram, 0x115f9d9, 1), (unique, 0x1000022b, 1)` | Conditional branch based on boolean condition |
| 173 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(ram, 0x1422880, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(ram, 0x1422884, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000266, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000272, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x115f968` | **MULTIEQUAL** | `(unique, 0x10000250, 1)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000027e, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x115f968` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x115f96a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x115f96a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 187 | `0x115f96a` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x115f96d` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x115f96d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x115f96d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x115f970` | **PTRADD** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000251, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x115f973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x115f97d` | **INT_SLESS** | `(unique, 0x10000259, 1)` | `(const, 0x0, 4), (unique, 0x10000255, 4)` | Signed integer less-than (<) |
| 194 | `0x115f97d` | **CBRANCH** | `` | `(ram, 0x115f9a3, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 195 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(unique, 0x100002aa, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000234, 4), (ram, 0x1422880, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x10000238, 4), (ram, 0x1422884, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000244, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0x10000248, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(unique, 0x1000024c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000230, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x115f97d` | **MULTIEQUAL** | `(unique, 0x1000027e, 1)` | `(unique, 0x10000250, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x115f97d` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000022c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x115f982` | **LOAD** | `(unique, 0x100002ee, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 209 | `0x115f982` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x115f984` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x115f984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 212 | `0x115f984` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x115f98a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f26d, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 214 | `0x115f98a` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(unique, 0x1000025e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x115f98a` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(unique, 0x10000262, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x115f98a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000266, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x115f98a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000026a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x115f98a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000026e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x115f98a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x115f98a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000272, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x115f98a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000276, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x115f98a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x115f98a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000027e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x115f98a` | **COPY** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 225 | `0x115f98a` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x115f98f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x115f992` | **CBRANCH** | `` | `(ram, 0x115f9b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x115f994` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000255, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 229 | `0x115f9a3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000227, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 230 | `0x115f9cc` | **CALL** | `` | `(ram, 0x115f71c, 8), (stack, 0x4, 4), (unique, 0x100002fa...` | Direct function call |
| 231 | `0x115f9cc` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x115f9cc` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x115f9cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x115f9cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x115f9cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x115f9cc` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x115f9cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x115f9cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x115f9cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x115f9cc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x115f9cc` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 242 | `0x115f9cc` | **CAST** | `(unique, 0x100002fe, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 243 | `0x115f9cc` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x115f9d9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x115f9d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x115f9d9` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x115f9d9` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x115f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x115f9df` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x115f9e2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 256 | `0x115f9e8` | **CBRANCH** | `` | `(ram, 0x115f94d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x115f9e8` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x115f9ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x115f9ee` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x115f9ee` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x115f9ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x115f9ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100002a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x115f9ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x115f9f2` | **CBRANCH** | `` | `(ram, 0x115f9fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x115f9f7` | **CALL** | `` | `(ram, 0x115f392, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 266 | `0x115f9f7` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115f9f7` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x115f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x115f9fe` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 272 | `0x115f9fe` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x115fa02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x115fa02` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 275 | `0x115fa02` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 276 | `0x115fa02` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 277 | `0x115fa02` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 278 | `0x115fa02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 279 | `0x115fa02` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 280 | `0x115fa02` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 281 | `0x115fa02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x115fa02` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 283 | `0x115fa02` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 284 | `0x115fa02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x115fa06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 286 | `0x115fa06` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x115fa06` | **MULTIEQUAL** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (ram, 0x1422880, 4), (ram, 0x1422880...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x115fa06` | **MULTIEQUAL** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (ram, 0x1422884, 4), (ram, 0x1422884...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x115fa06` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x115fa06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x115fa0a` | **CBRANCH** | `` | `(ram, 0x115fa2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x115fa22` | **CALL** | `` | `(ram, 0x115f783, 8), (register, 0xc, 4), (stack, 0x8, 4),...` | Direct function call |
| 293 | `0x115fa22` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x115fa22` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x115fa22` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x115fa2c` | **CALL** | `` | `(ram, 0x115fad3, 8)` | Direct function call |
| 297 | `0x115fa2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x115fa2c` | **INDIRECT** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x115fa2c` | **COPY** | `(ram, 0x1422880, 4)` | `(ram, 0x1422880, 4)` | Direct copy/assignment of a value |
| 300 | `0x115fa2c` | **INDIRECT** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x115fa2c` | **COPY** | `(ram, 0x1422884, 4)` | `(ram, 0x1422884, 4)` | Direct copy/assignment of a value |
| 302 | `0x115fa2c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |