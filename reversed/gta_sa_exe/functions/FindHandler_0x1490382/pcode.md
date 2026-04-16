# P-code Listing: `FindHandler`

> **Function:** `FindHandler` | **Entry:** `0x1490382` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `0x148f9df` | — | [method.md](../FUN_0148f9df_0x148f9df/method.md) | No |
| `_ValidateRead` | `0x14928d1` | — | [method.md](../ValidateRead_0x14928d1/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x148e76a` | — | [method.md](../GetRangeOfTrysToCheck_0x148e76a/method.md) | No |
| `TypeMatch` | `0x148fdb0` | — | [method.md](../TypeMatch_0x148fdb0/method.md) | No |
| `CatchIt` | `0x149025f` | — | [method.md](../CatchIt_0x149025f/method.md) | No |
| `___DestructExceptionObject` | `0x148fed5` | — | [method.md](../DestructExceptionObject_0x148fed5/method.md) | No |
| `FindHandlerForForeignException` | `0x14902c6` | — | [method.md](../FindHandlerForForeignException_0x14902c6/method.md) | No |
| `FUN_0148f9b2` | `0x148f9b2` | — | [method.md](../FUN_0148f9b2_0x148f9b2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| int | int | — |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| uchar | uchar | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x149038b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x149038b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4)` | Load value from memory address |
| 2 | `0x149038b` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1490391` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1490398` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 5 | `0x1490398` | **CBRANCH** | `` | `(ram, 0x14903a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x149039d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x149039d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14903a0` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x14903a0` | **CBRANCH** | `` | `(ram, 0x14903a7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14903a2` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 11 | `0x14903a2` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14903a2` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14903a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14903a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14903a2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x14903a7` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14903a7` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x14903a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14903a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14903a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14903a7` | **COPY** | `(unique, 0x10000282, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14903ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 23 | `0x14903ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 24 | `0x14903ab` | **CAST** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14903b3` | **CBRANCH** | `` | `(ram, 0x1490549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x14903b3` | **COPY** | `(unique, 0x1000028a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14903b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14903b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 29 | `0x14903b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x14903b9` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x14903c2` | **CBRANCH** | `` | `(ram, 0x149043d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14903c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x14903c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 34 | `0x14903c4` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14903c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x14903c9` | **CBRANCH** | `` | `(ram, 0x14903d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14903cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x14903d0` | **CBRANCH** | `` | `(ram, 0x149043d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14903d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x14903d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 41 | `0x14903d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x14903d2` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14903d6` | **CBRANCH** | `` | `(ram, 0x149043d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14903dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014a2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14903df` | **CBRANCH** | `` | `(ram, 0x1490541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14903ef` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x14903f2` | **COPY** | `(stack, 0xc, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14903f5` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x14903f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928d1, 8), (ram, 0x10014a2c, 4), (const, 0x1, 4)` | Direct function call |
| 50 | `0x14903f9` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14903f9` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14903f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14903f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14903f9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14903f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14903f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14903f9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x14903fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1490402` | **CBRANCH** | `` | `(ram, 0x1490409, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1490404` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 61 | `0x1490404` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1490404` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1490404` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1490404` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1490404` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1490404` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1490404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1490404` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1490409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4)` | Load value from memory address |
| 70 | `0x1490409` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer inequality comparison (!=) |
| 71 | `0x1490409` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1490409` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1490409` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1490409` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x149040f` | **CBRANCH** | `` | `(ram, 0x1490546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x149040f` | **COPY** | `(unique, 0x1000029a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1490418` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x1490418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4)` | Load value from memory address |
| 84 | `0x1490418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 85 | `0x1490418` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x149041c` | **CBRANCH** | `` | `(ram, 0x149043a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x149041e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x149041e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4)` | Load value from memory address |
| 89 | `0x149041e` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1490421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x1490423` | **CBRANCH** | `` | `(ram, 0x149042c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1490425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x149042a` | **CBRANCH** | `` | `(ram, 0x149043a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x149042f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x149042f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4)` | Load value from memory address |
| 96 | `0x149042f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x149042f` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x1490433` | **CBRANCH** | `` | `(ram, 0x149043a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x1490435` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| 100 | `0x1490435` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1490435` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1490435` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1490435` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1490435` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1490435` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1490435` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1490435` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x149043d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 109 | `0x149043d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 110 | `0x149043d` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x149043d` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x149043d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x149043d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x149043d` | **CAST** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1490443` | **CBRANCH** | `` | `(ram, 0x1490549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x1490443` | **COPY** | `(unique, 0x1000028e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1490449` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x1490449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002da, 4)` | Load value from memory address |
| 125 | `0x1490449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 126 | `0x1490449` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x149044d` | **CBRANCH** | `` | `(ram, 0x1490549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x149044d` | **COPY** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1490453` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x1490453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 131 | `0x1490453` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x1490456` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x1490458` | **CBRANCH** | `` | `(ram, 0x1490465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x149045a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x149045f` | **CBRANCH** | `` | `(ram, 0x1490549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x149045f` | **COPY** | `(unique, 0x10000296, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x1490468` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x149046c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x1490477` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148e76a, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 140 | `0x1490477` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1490477` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1490477` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1490477` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1490477` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1490477` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1490477` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1490477` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1490477` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x1490482` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffd...` | Unsigned integer less-than (<) |
| | | | | | |
| 150 | `0x1490488` | **CBRANCH** | `` | `(ram, 0x1490531, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x1490488` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x1490493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 153 | `0x1490493` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1490493` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1490493` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1490493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1490493` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x1490495` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 164 | `0x1490495` | **CBRANCH** | `` | `(ram, 0x149051c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x149049b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x149049b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x149049e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 168 | `0x149049e` | **CBRANCH** | `` | `(ram, 0x149051c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x14904a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x14904a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x14904ab` | **INT_SLESS** | `(unique, 0x1000022b, 1)` | `(const, 0x0, 4), (unique, 0x10000227, 4)` | Signed integer less-than (<) |
| 172 | `0x14904ab` | **CBRANCH** | `` | `(ram, 0x149051c, 1), (unique, 0x1000022b, 1)` | Conditional branch based on boolean condition |
| 173 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(ram, 0x10014a2c, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(ram, 0x10014a30, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000266, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000272, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x14904ab` | **MULTIEQUAL** | `(unique, 0x10000250, 1)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000027e, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x14904ab` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x14904ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x14904ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 187 | `0x14904ad` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x14904b0` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x14904b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x14904b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x14904b3` | **PTRADD** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000251, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x14904b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x14904c0` | **INT_SLESS** | `(unique, 0x10000259, 1)` | `(const, 0x0, 4), (unique, 0x10000255, 4)` | Signed integer less-than (<) |
| 194 | `0x14904c0` | **CBRANCH** | `` | `(ram, 0x14904e6, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 195 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(unique, 0x100002aa, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000234, 4), (ram, 0x10014a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x10000238, 4), (ram, 0x10014a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000244, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0x10000248, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(unique, 0x1000024c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000230, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14904c0` | **MULTIEQUAL** | `(unique, 0x1000027e, 1)` | `(unique, 0x10000250, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x14904c0` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000022c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x14904c5` | **LOAD** | `(unique, 0x100002ee, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 209 | `0x14904c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x14904c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x14904c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 212 | `0x14904c7` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x14904cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148fdb0, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 214 | `0x14904cd` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(unique, 0x1000025e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14904cd` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(unique, 0x10000262, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14904cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000266, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14904cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000026a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14904cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000026e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14904cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14904cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000272, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14904cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000276, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14904cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14904cd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000027e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14904cd` | **COPY** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 225 | `0x14904cd` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x14904d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x14904d5` | **CBRANCH** | `` | `(ram, 0x14904f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x14904d7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000255, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 229 | `0x14904e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000227, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 230 | `0x149050f` | **CALL** | `` | `(ram, 0x149025f, 8), (stack, 0x4, 4), (unique, 0x100002fa...` | Direct function call |
| 231 | `0x149050f` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x149050f` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x149050f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x149050f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x149050f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x149050f` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x149050f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x149050f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x149050f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x149050f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x149050f` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 242 | `0x149050f` | **CAST** | `(unique, 0x100002fe, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 243 | `0x149050f` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x149051c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x149051c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x149051c` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x149051c` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x149051c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x1490522` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x1490525` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 256 | `0x149052b` | **CBRANCH** | `` | `(ram, 0x1490490, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x149052b` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x1490531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x1490531` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1490531` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1490531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1490531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100002a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1490531` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x1490535` | **CBRANCH** | `` | `(ram, 0x1490541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x149053a` | **CALL** | `` | `(ram, 0x148fed5, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 266 | `0x149053a` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x149053a` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x149053a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x149053a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x149053a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x1490541` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 272 | `0x1490541` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x1490545` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x1490545` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 275 | `0x1490545` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 276 | `0x1490545` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 277 | `0x1490545` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 278 | `0x1490545` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 279 | `0x1490545` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 280 | `0x1490545` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 281 | `0x1490545` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x1490545` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 283 | `0x1490545` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 284 | `0x1490545` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x1490549` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 286 | `0x1490549` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1490549` | **MULTIEQUAL** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (ram, 0x10014a2c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1490549` | **MULTIEQUAL** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (ram, 0x10014a30, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1490549` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1490549` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x149054d` | **CBRANCH** | `` | `(ram, 0x149056f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x1490565` | **CALL** | `` | `(ram, 0x14902c6, 8), (register, 0xc, 4), (stack, 0x8, 4),...` | Direct function call |
| 293 | `0x1490565` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1490565` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1490565` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x149056f` | **CALL** | `` | `(ram, 0x148f9b2, 8)` | Direct function call |
| 297 | `0x149056f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x149056f` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x149056f` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 300 | `0x149056f` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x149056f` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| 302 | `0x149056f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |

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