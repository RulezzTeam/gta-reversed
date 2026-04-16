# P-code Listing: `BuildCatchObject`

> **Function:** `BuildCatchObject` | **Entry:** `0x146be1f` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ValidateRead` | `0x146efff` | — | [method.md](../ValidateRead_0x146efff/method.md) | No |
| `_ValidateWrite` | `0x146f01b` | — | [method.md](../ValidateWrite_0x146f01b/method.md) | No |
| `AdjustPointer` | `0x146bc56` | — | [method.md](../AdjustPointer_0x146bc56/method.md) | No |
| `FUN_014691dc` | `0x14691dc` | — | [method.md](../FUN_014691dc_0x14691dc/method.md) | No |
| `_ValidateExecute` | `0x146f037` | — | [method.md](../ValidateExecute_0x146f037/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x1468911` | — | [method.md](../FID_conflict_CallMemberFunction1_0x1468911/method.md) | No |
| `_inconsistency` | `0x146c37f` | — | [method.md](../inconsistency_0x146c37f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| PMD * | PMD | [doc](../../types/structs/PMD/PMD.md) |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| byte * | byte | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146be35` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ba, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x146be35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x146be35` | **CAST** | `(unique, 0x100002ba, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x146be35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x146be38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146be3a` | **CBRANCH** | `` | `(ram, 0x146bf89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146be40` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x146be40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x146be40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x146be40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x146be44` | **CBRANCH** | `` | `(ram, 0x146bf89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x146be4a` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x146be4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x146be4a` | **CAST** | `(unique, 0x100002c6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 14 | `0x146be4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x146be4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x146be4f` | **CBRANCH** | `` | `(ram, 0x146be5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x146be51` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002ce, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x146be51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x146be51` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 20 | `0x146be51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x146be51` | **CAST** | `(unique, 0x100002ce, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x146be51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x146be55` | **CBRANCH** | `` | `(ram, 0x146bf89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146be5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 25 | `0x146be5b` | **CAST** | `(unique, 0x100002d6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x146be5d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002da, 4)` | Signed integer less-than (<) |
| 27 | `0x146be5d` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x146be5f` | **CBRANCH** | `` | `(ram, 0x146be65, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146be61` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x146be61` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x7100, 4), (unique, 0x100002de, 4)` | Integer addition |
| 31 | `0x146be61` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x146be61` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x146be65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x146be6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x146be6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 36 | `0x146be6b` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x146be6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x146be6e` | **INT_AND** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x146be70` | **CBRANCH** | `` | `(ram, 0x146bea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x146be72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146efff, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x146be72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x146be72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x146be79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x146be7b` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x146be84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f01b, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 46 | `0x146be84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146be84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x146be8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x146be8d` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x146be93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x146be93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030a, 4)` | Load value from memory address |
| 52 | `0x146be93` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x146be96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x146be98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146be98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x146be9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146bc56, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 57 | `0x146bea0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100003...` | Store value to memory address |
| 58 | `0x146bea0` | **CAST** | `(unique, 0x1000030e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x146bea7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x146bea7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x146bea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x146beaa` | **CBRANCH** | `` | `(ram, 0x146bef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x146beac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146efff, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 64 | `0x146beac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x146beac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x146beb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x146beb5` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x146bebe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f01b, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x146bebe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146bebe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x146bec5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x146bec7` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x146becd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x146becd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fe, 4)` | Load value from memory address |
| 75 | `0x146becd` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x146bed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x146bed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000302, 4)` | Load value from memory address |
| 78 | `0x146bed0` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x146bed4` | **CALL** | `` | `(ram, 0x14691dc, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| 80 | `0x146bed4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146bed4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x146bedc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x146bedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000306, 4)` | Load value from memory address |
| 84 | `0x146bedc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 85 | `0x146bedc` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x146bee0` | **CBRANCH** | `` | `(ram, 0x146bf85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x146bee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x146bee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x146beea` | **CBRANCH** | `` | `(ram, 0x146bf85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x146bef2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x146bef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4)` | Load value from memory address |
| 92 | `0x146bef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x146bef2` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x146bef6` | **CBRANCH** | `` | `(ram, 0x146bf2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x146bef8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146efff, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 96 | `0x146bef8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x146beff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x146bf01` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x146bf06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f01b, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 100 | `0x146bf06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x146bf0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x146bf0f` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x146bf11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x146bf11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4)` | Load value from memory address |
| 105 | `0x146bf11` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x146bf1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146bc56, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| | | | | | |
| 107 | `0x146bf21` | **CALL** | `` | `(ram, 0x14691dc, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 108 | `0x146bf2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146efff, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 109 | `0x146bf2b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x146bf2b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x146bf32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x146bf34` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x146bf39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f01b, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 114 | `0x146bf39` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x146bf39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x146bf40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x146bf42` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x146bf44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x146bf44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4)` | Load value from memory address |
| 120 | `0x146bf44` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x146bf47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f037, 8), (unique, 0x17200, 4)` | Direct function call |
| 122 | `0x146bf47` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146bf47` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x146bf4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x146bf4f` | **CBRANCH** | `` | `(ram, 0x146bf80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x146bf57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 127 | `0x146bf57` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 128 | `0x146bf57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x146bf5a` | **CBRANCH** | `` | `(ram, 0x146bf6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x146bf5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146bc56, 8), (const, 0x1, 4), (stack, 0xfffffffff...` | Direct function call |
| | | | | | |
| 131 | `0x146bf64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x146bf64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f6, 4)` | Load value from memory address |
| 133 | `0x146bf64` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x146bf68` | **CALL** | `` | `(ram, 0x1468911, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 135 | `0x146bf6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146bc56, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 136 | `0x146bf75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x146bf75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f2, 4)` | Load value from memory address |
| 138 | `0x146bf75` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x146bf79` | **CALL** | `` | `(ram, 0x1468911, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 140 | `0x146bf80` | **CALL** | `` | `(ram, 0x146c37f, 8)` | Direct function call |
| | | | | | |
| 141 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x146bf8e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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