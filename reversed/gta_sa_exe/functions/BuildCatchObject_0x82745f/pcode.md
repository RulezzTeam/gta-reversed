# P-code Listing: `BuildCatchObject`

> **Function:** `BuildCatchObject` | **Entry:** `0x82745f` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ValidateWrite` | `0x832e97` | — | [method.md](../ValidateWrite_0x832e97/method.md) | No |
| `_ValidateWrite` | `0x832eb3` | — | [method.md](../ValidateWrite_0x832eb3/method.md) | No |
| `FUN_008270d3` | `0x8270d3` | — | [method.md](../FUN_008270d3_0x8270d3/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `_ValidateExecute` | `0x832ecf` | — | [method.md](../ValidateExecute_0x832ecf/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x821547` | — | [method.md](../FID_conflict_CallMemberFunction1_0x821547/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x821540` | — | [method.md](../FID_conflict_CallMemberFunction1_0x821540/method.md) | No |
| `_inconsistency` | `0x827adf` | — | [method.md](../inconsistency_0x827adf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| void * | void | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| typedef size_t uint | typedef size_t uint | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| int * | int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827475` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002bc, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x827475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x827475` | **CAST** | `(unique, 0x100002bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x827475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x827478` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x82747a` | **CBRANCH** | `` | `(ram, 0x8275c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x827480` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x827480` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x827480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x827480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x827484` | **CBRANCH** | `` | `(ram, 0x8275c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82748a` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x82748a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x82748a` | **CAST** | `(unique, 0x100002c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 14 | `0x82748a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x82748d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82748f` | **CBRANCH** | `` | `(ram, 0x82749b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x827491` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x827491` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x827491` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 20 | `0x827491` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x827491` | **CAST** | `(unique, 0x100002d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x827491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x827495` | **CBRANCH** | `` | `(ram, 0x8275c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82749b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4)` | Load value from memory address |
| 25 | `0x82749b` | **CAST** | `(unique, 0x100002d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x82749d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002dc, 4)` | Signed integer less-than (<) |
| 27 | `0x82749d` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x82749f` | **CBRANCH** | `` | `(ram, 0x8274a5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x8274a1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x8274a1` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x7100, 4), (unique, 0x100002e0, 4)` | Integer addition |
| 31 | `0x8274a1` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x8274a1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x8274a5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x8274ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x8274ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 36 | `0x8274ab` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x8274ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x8274ae` | **INT_AND** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x8274b0` | **CBRANCH** | `` | `(ram, 0x8274e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x8274b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832e97, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 41 | `0x8274b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x8274bb` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x8274c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832eb3, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 44 | `0x8274cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x8274cd` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8274d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x8274d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000310, 4)` | Load value from memory address |
| 48 | `0x8274d3` | **CAST** | `(unique, 0x10000310, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x8274d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x8274db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8270d3, 8)` | Direct function call |
| | | | | | |
| 51 | `0x8274e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x8274e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 53 | `0x8274e7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x8274e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x8274ea` | **CBRANCH** | `` | `(ram, 0x827532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x8274ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832e97, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 57 | `0x8274f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x8274f5` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x8274fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832eb3, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 60 | `0x827505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x827507` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x82750d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x82750d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000304, 4)` | Load value from memory address |
| 64 | `0x82750d` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x827510` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x827510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000308, 4)` | Load value from memory address |
| 67 | `0x827510` | **CAST** | `(unique, 0x10000308, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x827514` | **CALL** | `` | `(ram, 0x822a20, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 69 | `0x82751c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x82751c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030c, 4)` | Load value from memory address |
| 71 | `0x82751c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 72 | `0x82751c` | **CAST** | `(unique, 0x1000030c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x827520` | **CBRANCH** | `` | `(ram, 0x8275c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x827526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x827528` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x82752a` | **CBRANCH** | `` | `(ram, 0x8275c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x827532` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x827532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ec, 4)` | Load value from memory address |
| 79 | `0x827532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x827532` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x827536` | **CBRANCH** | `` | `(ram, 0x82756b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x827538` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832e97, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 83 | `0x82753f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x827541` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x827546` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832eb3, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 86 | `0x82754d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x82754f` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x827551` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x827551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4)` | Load value from memory address |
| 90 | `0x827551` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x82755a` | **CALL** | `(unique, 0x10000300, 4)` | `(ram, 0x8270d3, 8)` | Direct function call |
| 92 | `0x82755a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82755a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x827561` | **CALL** | `` | `(ram, 0x822a20, 8), (register, 0x1c, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 95 | `0x82756b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832e97, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 96 | `0x827572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x827574` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x827579` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832eb3, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 99 | `0x827580` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x827582` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x827584` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x827584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4)` | Load value from memory address |
| 103 | `0x827584` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x827587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832ecf, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 105 | `0x82758d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x82758f` | **CBRANCH** | `` | `(ram, 0x8275c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x827597` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 108 | `0x827597` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 109 | `0x827597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x82759a` | **CBRANCH** | `` | `(ram, 0x8275af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x82759e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8270d3, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 112 | `0x8275a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x8275a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f8, 4)` | Load value from memory address |
| 114 | `0x8275a4` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x8275a8` | **CALL** | `` | `(ram, 0x821547, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 116 | `0x8275af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8270d3, 8)` | Direct function call |
| | | | | | |
| 117 | `0x8275b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x8275b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4)` | Load value from memory address |
| 119 | `0x8275b5` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x8275b9` | **CALL** | `` | `(ram, 0x821540, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 121 | `0x8275c0` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| | | | | | |
| 122 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 123 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 125 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 128 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x8275ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |