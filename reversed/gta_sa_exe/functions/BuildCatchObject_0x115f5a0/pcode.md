# P-code Listing: `BuildCatchObject`

> **Function:** `BuildCatchObject` | **Entry:** `0x115f5a0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ValidateRead` | `0x1163253` | — | [method.md](../ValidateRead_0x1163253/method.md) | No |
| `_ValidateWrite` | `0x116326f` | — | [method.md](../ValidateWrite_0x116326f/method.md) | No |
| `AdjustPointer` | `0x115f3d7` | — | [method.md](../AdjustPointer_0x115f3d7/method.md) | No |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |
| `_ValidateExecute` | `0x116328b` | — | [method.md](../ValidateExecute_0x116328b/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x115b95f` | — | [method.md](../FID_conflict_CallMemberFunction1_0x115b95f/method.md) | No |
| `_inconsistency` | `0x115fb00` | — | [method.md](../inconsistency_0x115fb00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| void * | void | — |
| int | int | — |
| PMD * | PMD | [doc](../../types/structs/PMD/PMD.md) |
| byte * | byte | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f5b6` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x115f5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115f5b6` | **CAST** | `(unique, 0x100002f4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x115f5b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x115f5b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x115f5bb` | **CBRANCH** | `` | `(ram, 0x115f70a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115f5c1` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x115f5c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x115f5c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x115f5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x115f5c5` | **CBRANCH** | `` | `(ram, 0x115f70a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x115f5cb` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x115f5cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x115f5cb` | **CAST** | `(unique, 0x10000300, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 14 | `0x115f5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x115f5ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x115f5d0` | **CBRANCH** | `` | `(ram, 0x115f5dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x115f5d2` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x115f5d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x115f5d2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 20 | `0x115f5d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x115f5d2` | **CAST** | `(unique, 0x10000308, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x115f5d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x115f5d6` | **CBRANCH** | `` | `(ram, 0x115f70a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x115f5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000310, 4)` | Load value from memory address |
| 25 | `0x115f5dc` | **CAST** | `(unique, 0x10000310, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x115f5de` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000314, 4)` | Signed integer less-than (<) |
| 27 | `0x115f5de` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x115f5e0` | **CBRANCH** | `` | `(ram, 0x115f5e6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x115f5e2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x115f5e2` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000318, 4)` | Integer addition |
| 31 | `0x115f5e2` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x115f5e2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115f5e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x115f5ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x115f5ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000320, 4)` | Load value from memory address |
| 36 | `0x115f5ec` | **CAST** | `(unique, 0x10000320, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x115f5ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x115f5ef` | **INT_AND** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x115f5f1` | **CBRANCH** | `` | `(ram, 0x115f628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115f5f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163253, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x115f5f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x115f5f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x115f5fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x115f5fc` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115f605` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116326f, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 46 | `0x115f605` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115f605` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x115f60c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x115f60e` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x115f614` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x115f614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000348, 4)` | Load value from memory address |
| 52 | `0x115f614` | **CAST** | `(unique, 0x10000348, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x115f617` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x115f619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115f619` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x115f61c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f3d7, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 57 | `0x115f621` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100003...` | Store value to memory address |
| 58 | `0x115f621` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x115f628` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x115f628` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x115f628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x115f62b` | **CBRANCH** | `` | `(ram, 0x115f673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x115f62d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163253, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 64 | `0x115f62d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115f62d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x115f634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x115f636` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x115f63f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116326f, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x115f63f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115f63f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x115f646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x115f648` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x115f64e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x115f64e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000033c, 4)` | Load value from memory address |
| 75 | `0x115f64e` | **CAST** | `(unique, 0x1000033c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x115f651` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x115f651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000340, 4)` | Load value from memory address |
| 78 | `0x115f651` | **CAST** | `(unique, 0x10000340, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x115f655` | **CALL** | `` | `(ram, 0x115be10, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| 80 | `0x115f655` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115f655` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x115f65d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x115f65d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000344, 4)` | Load value from memory address |
| 84 | `0x115f65d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 85 | `0x115f65d` | **CAST** | `(unique, 0x10000344, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x115f661` | **CBRANCH** | `` | `(ram, 0x115f706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x115f667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x115f669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x115f66b` | **CBRANCH** | `` | `(ram, 0x115f706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x115f673` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x115f673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000324, 4)` | Load value from memory address |
| 92 | `0x115f673` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x115f673` | **CAST** | `(unique, 0x10000324, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x115f677` | **CBRANCH** | `` | `(ram, 0x115f6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x115f679` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163253, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 96 | `0x115f679` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x115f680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x115f682` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x115f687` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116326f, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 100 | `0x115f687` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x115f68e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x115f690` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x115f692` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x115f692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000334, 4)` | Load value from memory address |
| 105 | `0x115f692` | **CAST** | `(unique, 0x10000334, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x115f69b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f3d7, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 107 | `0x115f69b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x115f6a2` | **CALL** | `` | `(ram, 0x115be10, 8), (register, 0x1c, 4), (register, 0x0,...` | Direct function call |
| 109 | `0x115f6a2` | **CAST** | `(unique, 0x10000338, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x115f6ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1163253, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 111 | `0x115f6ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115f6ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x115f6b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x115f6b5` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x115f6ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116326f, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 116 | `0x115f6ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x115f6ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x115f6c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x115f6c3` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x115f6c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x115f6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000328, 4)` | Load value from memory address |
| 122 | `0x115f6c5` | **CAST** | `(unique, 0x10000328, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x115f6c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116328b, 8), (unique, 0x17200, 4)` | Direct function call |
| 124 | `0x115f6c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115f6c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x115f6ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x115f6d0` | **CBRANCH** | `` | `(ram, 0x115f701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x115f6d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 129 | `0x115f6d8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 130 | `0x115f6d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x115f6db` | **CBRANCH** | `` | `(ram, 0x115f6f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x115f6df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f3d7, 8), (const, 0x1, 4), (stack, 0xfffffffff...` | Direct function call |
| | | | | | |
| 133 | `0x115f6e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x115f6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000330, 4)` | Load value from memory address |
| 135 | `0x115f6e5` | **CAST** | `(unique, 0x10000330, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x115f6e9` | **CALL** | `` | `(ram, 0x115b95f, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 137 | `0x115f6f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f3d7, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 138 | `0x115f6f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x115f6f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032c, 4)` | Load value from memory address |
| 140 | `0x115f6f6` | **CAST** | `(unique, 0x1000032c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x115f6fa` | **CALL** | `` | `(ram, 0x115b95f, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 142 | `0x115f701` | **CALL** | `` | `(ram, 0x115fb00, 8)` | Direct function call |
| | | | | | |
| 143 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 152 | `0x115f70f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |