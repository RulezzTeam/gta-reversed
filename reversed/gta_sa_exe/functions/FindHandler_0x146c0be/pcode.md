# P-code Listing: `FindHandler`

> **Function:** `FindHandler` | **Entry:** `0x146c0be` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x146c37f` | — | [method.md](../inconsistency_0x146c37f/method.md) | No |
| `_ValidateRead` | `0x146efff` | — | [method.md](../ValidateRead_0x146efff/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x1468b52` | — | [method.md](../GetRangeOfTrysToCheck_0x1468b52/method.md) | No |
| `TypeMatch` | `0x146baec` | — | [method.md](../TypeMatch_0x146baec/method.md) | No |
| `CatchIt` | `0x146bf9b` | — | [method.md](../CatchIt_0x146bf9b/method.md) | No |
| `___DestructExceptionObject` | `0x146bc11` | — | [method.md](../DestructExceptionObject_0x146bc11/method.md) | No |
| `FindHandlerForForeignException` | `0x146c002` | — | [method.md](../FindHandlerForForeignException_0x146c002/method.md) | No |
| `terminate` | `0x146c352` | — | [method.md](../terminate_0x146c352/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| undefined1 | undefined1 | — |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| uint | uint | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| void * | void | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| uchar | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c0c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x146c0c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4)` | Load value from memory address |
| 2 | `0x146c0c7` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x146c0cd` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146c0d4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 5 | `0x146c0d4` | **CBRANCH** | `` | `(ram, 0x146c0de, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146c0d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x146c0d9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x146c0dc` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 9 | `0x146c0dc` | **CBRANCH** | `` | `(ram, 0x146c0e3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x146c0de` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| 11 | `0x146c0de` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146c0de` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146c0de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x146c0de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146c0de` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x146c0e3` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x146c0e3` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x146c0e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x146c0e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x146c0e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x146c0e3` | **COPY** | `(unique, 0x10000282, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x146c0e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 23 | `0x146c0e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 24 | `0x146c0e7` | **CAST** | `(unique, 0x100002b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x146c0ef` | **CBRANCH** | `` | `(ram, 0x146c285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x146c0ef` | **COPY** | `(unique, 0x1000028a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x146c0f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x146c0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 29 | `0x146c0f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x146c0f5` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x146c0fe` | **CBRANCH** | `` | `(ram, 0x146c179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x146c100` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x146c100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 34 | `0x146c100` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x146c103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x146c105` | **CBRANCH** | `` | `(ram, 0x146c10e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x146c107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x146c10c` | **CBRANCH** | `` | `(ram, 0x146c179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x146c10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x146c10e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 41 | `0x146c10e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x146c10e` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x146c112` | **CBRANCH** | `` | `(ram, 0x146c179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x146c119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427730, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x146c11b` | **CBRANCH** | `` | `(ram, 0x146c27d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x146c12b` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x146c12e` | **COPY** | `(stack, 0xc, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x146c131` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x146c135` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146efff, 8), (ram, 0x427730, 4), (const, 0x1, 4)` | Direct function call |
| 50 | `0x146c135` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146c135` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146c135` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146c135` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146c135` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146c135` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146c135` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146c135` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x146c13a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x146c13e` | **CBRANCH** | `` | `(ram, 0x146c145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x146c140` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| 61 | `0x146c140` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146c140` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x146c140` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x146c140` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x146c140` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146c140` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146c140` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146c140` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x146c145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4)` | Load value from memory address |
| 70 | `0x146c145` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer inequality comparison (!=) |
| 71 | `0x146c145` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x146c145` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x146c145` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x146c145` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x146c14b` | **CBRANCH** | `` | `(ram, 0x146c282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x146c14b` | **COPY** | `(unique, 0x1000029a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x146c154` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x146c154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4)` | Load value from memory address |
| 84 | `0x146c154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 85 | `0x146c154` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x146c158` | **CBRANCH** | `` | `(ram, 0x146c176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x146c15a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x146c15a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4)` | Load value from memory address |
| 89 | `0x146c15a` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x146c15d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x146c15f` | **CBRANCH** | `` | `(ram, 0x146c168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x146c161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x146c166` | **CBRANCH** | `` | `(ram, 0x146c176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x146c16b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x146c16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4)` | Load value from memory address |
| 96 | `0x146c16b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x146c16b` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x146c16f` | **CBRANCH** | `` | `(ram, 0x146c176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x146c171` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| 100 | `0x146c171` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x146c171` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x146c171` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146c171` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146c171` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146c171` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146c171` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146c171` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x146c179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 109 | `0x146c179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 110 | `0x146c179` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4), (ram, 0x427730, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x146c179` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4), (ram, 0x427734, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x146c179` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x146c179` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x146c179` | **CAST** | `(unique, 0x100002d6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x146c17f` | **CBRANCH** | `` | `(ram, 0x146c285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x146c17f` | **COPY** | `(unique, 0x1000028e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x146c185` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x146c185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002da, 4)` | Load value from memory address |
| 125 | `0x146c185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 126 | `0x146c185` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x146c189` | **CBRANCH** | `` | `(ram, 0x146c285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x146c189` | **COPY** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x146c18f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x146c18f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 131 | `0x146c18f` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x146c192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x146c194` | **CBRANCH** | `` | `(ram, 0x146c1a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x146c196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x146c19b` | **CBRANCH** | `` | `(ram, 0x146c285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x146c19b` | **COPY** | `(unique, 0x10000296, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x146c1a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x146c1a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x146c1b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468b52, 8), (stack, 0x14, 4), (stack, 0x1c, 4), ...` | Direct function call |
| 140 | `0x146c1b3` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146c1b3` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x146c1b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x146c1b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x146c1b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x146c1b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146c1b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x146c1b3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146c1b3` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x146c1be` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffd...` | Unsigned integer less-than (<) |
| | | | | | |
| 150 | `0x146c1c4` | **CBRANCH** | `` | `(ram, 0x146c26d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x146c1c4` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x146c1cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 153 | `0x146c1cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x146c1cf` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x146c1cf` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x146c1cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x146c1cf` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x146c1d1` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 164 | `0x146c1d1` | **CBRANCH** | `` | `(ram, 0x146c258, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x146c1d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x146c1d7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x146c1da` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 168 | `0x146c1da` | **CBRANCH** | `` | `(ram, 0x146c258, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x146c1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x146c1dc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x146c1e7` | **INT_SLESS** | `(unique, 0x1000022b, 1)` | `(const, 0x0, 4), (unique, 0x10000227, 4)` | Signed integer less-than (<) |
| 172 | `0x146c1e7` | **CBRANCH** | `` | `(ram, 0x146c258, 1), (unique, 0x1000022b, 1)` | Conditional branch based on boolean condition |
| 173 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x100002a6, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(ram, 0x427730, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(ram, 0x427734, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000266, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000272, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x146c1e7` | **MULTIEQUAL** | `(unique, 0x10000250, 1)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000027e, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x146c1e7` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x146c1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x146c1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 187 | `0x146c1e9` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x146c1ec` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x146c1ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x146c1ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x146c1ef` | **PTRADD** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000251, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x146c1f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x146c1fc` | **INT_SLESS** | `(unique, 0x10000259, 1)` | `(const, 0x0, 4), (unique, 0x10000255, 4)` | Signed integer less-than (<) |
| 194 | `0x146c1fc` | **CBRANCH** | `` | `(ram, 0x146c222, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 195 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(unique, 0x100002aa, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000234, 4), (ram, 0x427730, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000262, 4)` | `(unique, 0x10000238, 4), (ram, 0x427734, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(unique, 0x1000023c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000240, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000244, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0x10000248, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(unique, 0x1000024c, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000230, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x146c1fc` | **MULTIEQUAL** | `(unique, 0x1000027e, 1)` | `(unique, 0x10000250, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x146c1fc` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000022c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x146c201` | **LOAD** | `(unique, 0x100002ee, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 209 | `0x146c201` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x146c203` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x146c203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 212 | `0x146c203` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x146c209` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146baec, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 214 | `0x146c209` | **INDIRECT** | `(ram, 0x427730, 4)` | `(unique, 0x1000025e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146c209` | **INDIRECT** | `(ram, 0x427734, 4)` | `(unique, 0x10000262, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x146c209` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000266, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x146c209` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000026a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x146c209` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000026e, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x146c209` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x146c209` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000272, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x146c209` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000276, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x146c209` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000027a, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x146c209` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000027e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x146c209` | **COPY** | `(unique, 0x10000286, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 225 | `0x146c209` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x146c20e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x146c211` | **CBRANCH** | `` | `(ram, 0x146c230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x146c213` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000255, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 229 | `0x146c222` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000227, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 230 | `0x146c24b` | **CALL** | `` | `(ram, 0x146bf9b, 8), (stack, 0x4, 4), (unique, 0x100002fa...` | Direct function call |
| 231 | `0x146c24b` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x146c24b` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x146c24b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x146c24b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x146c24b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x146c24b` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x146c24b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146c24b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146c24b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146c24b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x146c24b` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 242 | `0x146c24b` | **CAST** | `(unique, 0x100002fe, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| 243 | `0x146c24b` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x146c258` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x146c258` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x146c258` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x146c258` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x146c258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x146c25e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x146c261` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 256 | `0x146c267` | **CBRANCH** | `` | `(ram, 0x146c1cc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x146c267` | **COPY** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x146c26d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x146c26d` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x146c26d` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x146c26d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x146c26d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100002a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x146c26d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x146c271` | **CBRANCH** | `` | `(ram, 0x146c27d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x146c276` | **CALL** | `` | `(ram, 0x146bc11, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 266 | `0x146c276` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146c276` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146c276` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146c276` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146c276` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x146c27d` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 272 | `0x146c27d` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x146c281` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x146c281` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 275 | `0x146c281` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 276 | `0x146c281` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 277 | `0x146c281` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 278 | `0x146c281` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 279 | `0x146c281` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 280 | `0x146c281` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 281 | `0x146c281` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x146c281` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 283 | `0x146c281` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 284 | `0x146c281` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x146c285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 286 | `0x146c285` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x146c285` | **MULTIEQUAL** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (ram, 0x427730, 4), (ram, 0x427730, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x146c285` | **MULTIEQUAL** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (ram, 0x427734, 4), (ram, 0x427734, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x146c285` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x146c285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x146c289` | **CBRANCH** | `` | `(ram, 0x146c2ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x146c2a1` | **CALL** | `` | `(ram, 0x146c002, 8), (register, 0xc, 4), (stack, 0x8, 4),...` | Direct function call |
| 293 | `0x146c2a1` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x146c2a1` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x146c2a1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x146c2ab` | **CALL** | `` | `(ram, 0x146c352, 8)` | Direct function call |
| 297 | `0x146c2ab` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x146c2ab` | **INDIRECT** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x146c2ab` | **COPY** | `(ram, 0x427730, 4)` | `(ram, 0x427730, 4)` | Direct copy/assignment of a value |
| 300 | `0x146c2ab` | **INDIRECT** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x146c2ab` | **COPY** | `(ram, 0x427734, 4)` | `(ram, 0x427734, 4)` | Direct copy/assignment of a value |
| 302 | `0x146c2ab` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |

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