# P-code Listing: `BuildCatchObject`

> **Function:** `BuildCatchObject` | **Entry:** `0x14900e3` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_ValidateRead` | `0x14928d1` | — | [method.md](../ValidateRead_0x14928d1/method.md) | No |
| `?` | `0x14928ed` | — | — | No |
| `AdjustPointer` | `0x148ff1a` | — | [method.md](../AdjustPointer_0x148ff1a/method.md) | No |
| `FUN_0148f0ac` | `0x148f0ac` | — | [method.md](../FUN_0148f0ac_0x148f0ac/method.md) | No |
| `_ValidateExecute` | `0x1492909` | — | [method.md](../ValidateExecute_0x1492909/method.md) | No |
| `FID_conflict:_CallMemberFunction1` | `0x148e529` | — | [method.md](../FID_conflict_CallMemberFunction1_0x148e529/method.md) | No |
| `FUN_0148f9df` | `0x148f9df` | — | [method.md](../FUN_0148f9df_0x148f9df/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| PMD * | PMD | [doc](../../types/structs/PMD/PMD.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| void * | void | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14900f9` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000206, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x14900f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14900f9` | **CAST** | `(unique, 0x10000206, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x14900f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14900fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14900fe` | **CBRANCH** | `` | `(ram, 0x149024d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1490104` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x1490104` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1490104` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x1490104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1490108` | **CBRANCH** | `` | `(ram, 0x149024d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x149010e` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000212, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x149010e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x149010e` | **CAST** | `(unique, 0x10000212, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 14 | `0x149010e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1490111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1490113` | **CBRANCH** | `` | `(ram, 0x149011f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1490115` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000021a, 4), (const, 0x3, 4)` | Integer addition |
| 18 | `0x1490115` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1490115` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 20 | `0x1490115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x1490115` | **CAST** | `(unique, 0x1000021a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x1490115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1490119` | **CBRANCH** | `` | `(ram, 0x149024d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x149011f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| 25 | `0x149011f` | **CAST** | `(unique, 0x10000222, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1490121` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000226, 4)` | Signed integer less-than (<) |
| 27 | `0x1490121` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1490123` | **CBRANCH** | `` | `(ram, 0x1490129, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1490125` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x1490125` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000022a, 4)` | Integer addition |
| 31 | `0x1490125` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x1490125` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1490129` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x149012f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x149012f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000232, 4)` | Load value from memory address |
| 36 | `0x149012f` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1490132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x1490132` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x1490134` | **CBRANCH** | `` | `(ram, 0x149016b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1490136` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928d1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x1490136` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1490136` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x149013d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x149013f` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1490148` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928ed, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 46 | `0x1490148` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1490148` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x149014f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x1490151` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1490157` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x1490157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 52 | `0x1490157` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x149015a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x149015c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x149015c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x149015f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ff1a, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 57 | `0x1490164` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100002...` | Store value to memory address |
| 58 | `0x1490164` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x149016b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x149016b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x149016b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x149016e` | **CBRANCH** | `` | `(ram, 0x14901b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1490170` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928d1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 64 | `0x1490170` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1490170` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x1490177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x1490179` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1490182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928ed, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x1490182` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1490182` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1490189` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x149018b` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x1490191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x1490191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4)` | Load value from memory address |
| 75 | `0x1490191` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1490194` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x1490194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 78 | `0x1490194` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1490198` | **CALL** | `` | `(ram, 0x148f0ac, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| 80 | `0x1490198` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1490198` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14901a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x14901a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 84 | `0x14901a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 85 | `0x14901a0` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14901a4` | **CBRANCH** | `` | `(ram, 0x1490249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x14901aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x14901ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x14901ae` | **CBRANCH** | `` | `(ram, 0x1490249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x14901b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x14901b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000236, 4)` | Load value from memory address |
| 92 | `0x14901b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x14901b6` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14901ba` | **CBRANCH** | `` | `(ram, 0x14901ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14901bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928d1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 96 | `0x14901bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x14901c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x14901c5` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14901ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928ed, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 100 | `0x14901ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14901d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x14901d3` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14901d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x14901d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000246, 4)` | Load value from memory address |
| 105 | `0x14901d5` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14901de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ff1a, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| | | | | | |
| 107 | `0x14901e5` | **CALL** | `` | `(ram, 0x148f0ac, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 108 | `0x14901ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928d1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 109 | `0x14901ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14901ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x14901f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x14901f8` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14901fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14928ed, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 114 | `0x14901fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14901fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x1490204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x1490206` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x1490208` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x1490208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| 120 | `0x1490208` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x149020b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492909, 8), (unique, 0x17200, 4)` | Direct function call |
| 122 | `0x149020b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x149020b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1490211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x1490213` | **CBRANCH** | `` | `(ram, 0x1490244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x149021b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 127 | `0x149021b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 128 | `0x149021b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x149021e` | **CBRANCH** | `` | `(ram, 0x1490233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x1490222` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ff1a, 8), (const, 0x1, 4), (stack, 0xfffffffff...` | Direct function call |
| | | | | | |
| 131 | `0x1490228` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x1490228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000242, 4)` | Load value from memory address |
| 133 | `0x1490228` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x149022c` | **CALL** | `` | `(ram, 0x148e529, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 135 | `0x1490233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ff1a, 8), (stack, 0xffffffffffffffd8, 4), (sta...` | Direct function call |
| | | | | | |
| 136 | `0x1490239` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x1490239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023e, 4)` | Load value from memory address |
| 138 | `0x1490239` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x149023d` | **CALL** | `` | `(ram, 0x148e529, 8), (register, 0x1c, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 140 | `0x1490244` | **CALL** | `` | `(ram, 0x148f9df, 8)` | Direct function call |
| | | | | | |
| 141 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 144 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 147 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 149 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x1490252` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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