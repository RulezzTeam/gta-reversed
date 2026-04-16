# P-code Listing: `BuildCatchObject`

> **Function:** `BuildCatchObject` | **Entry:** `0x14b3b34` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ValidateRead` | `0x14b5591` | — | [method.md](../ValidateRead_0x14b5591/method.md) | No |
| `FID_conflict:_ValidateRead` | `0x14b55ad` | — | [method.md](../FID_conflict_ValidateRead_0x14b55ad/method.md) | No |
| `AdjustPointer` | `0x14b396b` | — | [method.md](../AdjustPointer_0x14b396b/method.md) | No |
| `FUN_014b0fec` | `0x14b0fec` | — | [method.md](../FUN_014b0fec_0x14b0fec/method.md) | No |
| `_ValidateExecute` | `0x14b55c9` | — | [method.md](../ValidateExecute_0x14b55c9/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x14b09a3` | — | [method.md](../FID_conflict_CallMemberFunction1_0x14b09a3/method.md) | No |
| `_inconsistency` | `0x14b4094` | — | [method.md](../inconsistency_0x14b4094/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| PMD * | PMD | [doc](../../types/structs/PMD/PMD.md) |
| byte * | byte | — |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| int * | int | — |
| void * | void | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b3b4a` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027e, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x14b3b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14b3b4a` | **CAST** | `(unique, 0x1000027e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x14b3b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14b3b4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14b3b4f` | **CBRANCH** | `` | `(ram, 0x14b3c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b3b55` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x14b3b55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x14b3b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x14b3b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b3b59` | **CBRANCH** | `` | `(ram, 0x14b3c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b3b5f` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000028a, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x14b3b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14b3b5f` | **CAST** | `(unique, 0x1000028a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 14 | `0x14b3b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14b3b62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14b3b64` | **CBRANCH** | `` | `(ram, 0x14b3b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14b3b66` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x14b3b66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x14b3b66` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 20 | `0x14b3b66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x14b3b66` | **CAST** | `(unique, 0x10000292, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x14b3b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14b3b6a` | **CBRANCH** | `` | `(ram, 0x14b3c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b3b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029a, 4)` | Load value from memory address |
| 25 | `0x14b3b70` | **CAST** | `(unique, 0x1000029a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14b3b72` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000029e, 4)` | Signed integer less-than (<) |
| 27 | `0x14b3b72` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14b3b74` | **CBRANCH** | `` | `(ram, 0x14b3b7a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14b3b76` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x14b3b76` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x7100, 4), (unique, 0x100002a2, 4)` | Integer addition |
| 31 | `0x14b3b76` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x14b3b76` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14b3b7a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x14b3b80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x14b3b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002aa, 4)` | Load value from memory address |
| 36 | `0x14b3b80` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x14b3b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x14b3b83` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x14b3b85` | **CBRANCH** | `` | `(ram, 0x14b3bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14b3b87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5591, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x14b3b87` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b3b87` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14b3b8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x14b3b90` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14b3b99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55ad, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 46 | `0x14b3b99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b3b99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14b3ba0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x14b3ba2` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14b3ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x14b3ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4)` | Load value from memory address |
| 52 | `0x14b3ba8` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14b3bab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x14b3bad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14b3bad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x14b3bb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b396b, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 57 | `0x14b3bb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 58 | `0x14b3bb5` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14b3bbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x14b3bbc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x14b3bbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x14b3bbf` | **CBRANCH** | `` | `(ram, 0x14b3c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x14b3bc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5591, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 64 | `0x14b3bc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14b3bc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x14b3bc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x14b3bca` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14b3bd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55ad, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x14b3bd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b3bd3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14b3bda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x14b3bdc` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14b3be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x14b3be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4)` | Load value from memory address |
| 75 | `0x14b3be2` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x14b3be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x14b3be5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4)` | Load value from memory address |
| 78 | `0x14b3be5` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x14b3be9` | **CALL** | `` | `(ram, 0x14b0fec, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| 80 | `0x14b3be9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14b3be9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14b3bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x14b3bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4)` | Load value from memory address |
| 84 | `0x14b3bf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 85 | `0x14b3bf1` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14b3bf5` | **CBRANCH** | `` | `(ram, 0x14b3c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x14b3bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x14b3bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x14b3bff` | **CBRANCH** | `` | `(ram, 0x14b3c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14b3c07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x14b3c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4)` | Load value from memory address |
| 92 | `0x14b3c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x14b3c07` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14b3c0b` | **CBRANCH** | `` | `(ram, 0x14b3c40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14b3c0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5591, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 96 | `0x14b3c0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x14b3c14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x14b3c16` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14b3c1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55ad, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 100 | `0x14b3c1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14b3c22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x14b3c24` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14b3c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x14b3c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 105 | `0x14b3c26` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14b3c2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b396b, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| | | | | | |
| 107 | `0x14b3c36` | **CALL** | `` | `(ram, 0x14b0fec, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 108 | `0x14b3c40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b5591, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 109 | `0x14b3c40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14b3c40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x14b3c47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x14b3c49` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14b3c4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55ad, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 114 | `0x14b3c4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14b3c4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x14b3c55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x14b3c57` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x14b3c59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x14b3c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4)` | Load value from memory address |
| 120 | `0x14b3c59` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x14b3c5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55c9, 8), (unique, 0x17200, 4)` | Direct function call |
| 122 | `0x14b3c5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b3c5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x14b3c62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x14b3c64` | **CBRANCH** | `` | `(ram, 0x14b3c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x14b3c6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 127 | `0x14b3c6c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 128 | `0x14b3c6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x14b3c6f` | **CBRANCH** | `` | `(ram, 0x14b3c84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14b3c73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b396b, 8), (const, 0x1, 4), (stack, 0xfffffffff...` | Direct function call |
| | | | | | |
| 131 | `0x14b3c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x14b3c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 133 | `0x14b3c79` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x14b3c7d` | **CALL** | `` | `(ram, 0x14b09a3, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 135 | `0x14b3c84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b396b, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 136 | `0x14b3c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x14b3c8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 138 | `0x14b3c8a` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x14b3c8e` | **CALL** | `` | `(ram, 0x14b09a3, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 140 | `0x14b3c95` | **CALL** | `` | `(ram, 0x14b4094, 8)` | Direct function call |
| | | | | | |
| 141 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x14b3ca3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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