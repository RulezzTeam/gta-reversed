# P-code Listing: `FUN_0082780e`

> **Function:** `FUN_0082780e` | **Entry:** `0x82780e` | **Total ops:** 347

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_inconsistency` | `0x827adf` | — | [method.md](../inconsistency_0x827adf/method.md) | No |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `_ValidateWrite` | `0x832e97` | — | [method.md](../ValidateWrite_0x832e97/method.md) | No |
| `_GetRangeOfTrysToCheck` | `0x821685` | — | [method.md](../GetRangeOfTrysToCheck_0x821685/method.md) | No |
| `TypeMatch` | `0x826f2d` | — | [method.md](../TypeMatch_0x826f2d/method.md) | No |
| `CatchIt` | `0x8276e7` | — | [method.md](../CatchIt_0x8276e7/method.md) | No |
| `___DestructExceptionObject` | `0x82708e` | — | [method.md](../DestructExceptionObject_0x82708e/method.md) | No |
| `FUN_0082774e` | `0x82774e` | — | [method.md](../FUN_0082774e_0x82774e/method.md) | No |
| `terminate` | `0x827a92` | — | [method.md](../terminate_0x827a92/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _s_TryBlockMapEntry * | _s_TryBlockMapEntry | [doc](../../types/structs/s_TryBlockMapEntry/s_TryBlockMapEntry.md) |
| uint | uint | — |
| int * | int | — |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| _s_HandlerType * | _s_HandlerType | [doc](../../types/structs/s_HandlerType/s_HandlerType.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| char | char | — |
| _s_CatchableType * | _s_CatchableType | [doc](../../types/structs/s_CatchableType/s_CatchableType.md) |
| uchar | uchar | — |
| _s_ThrowInfo * | _s_ThrowInfo | [doc](../../types/structs/s_ThrowInfo/s_ThrowInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827817` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x827817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x827817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x82781a` | **INT_AND** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 4 | `0x82781a` | **CAST** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 5 | `0x82781a` | **CAST** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x827824` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 7 | `0x827824` | **CBRANCH** | `` | `(ram, 0x82782e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x827829` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x827829` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x82782c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x82782c` | **CBRANCH** | `` | `(ram, 0x827833, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82782e` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| 13 | `0x82782e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x82782e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82782e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x82782e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x82782e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x82782e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82782e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x827833` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x827833` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x827833` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x827833` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x827833` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x827833` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x827833` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x827837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b4, 4)` | Load value from memory address |
| 28 | `0x827837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 29 | `0x827837` | **CAST** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x82783f` | **CBRANCH** | `` | `(ram, 0x8279c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x827845` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x827845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4)` | Load value from memory address |
| 33 | `0x827845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 34 | `0x827845` | **CAST** | `(unique, 0x100002b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x82784e` | **CBRANCH** | `` | `(ram, 0x8278bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x827850` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x827850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bc, 4)` | Load value from memory address |
| 38 | `0x827850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| 39 | `0x827850` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x827853` | **CBRANCH** | `` | `(ram, 0x8278bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x827855` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x827855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c0, 4)` | Load value from memory address |
| 43 | `0x827855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x827855` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x827859` | **CBRANCH** | `` | `(ram, 0x8278bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x82785b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 47 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x82785b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x82785b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x82785b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x827860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x827860` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x827860` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x827864` | **CBRANCH** | `` | `(ram, 0x8279bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x82786a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 62 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82786a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x82786a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82786a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x82786f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x82786f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x827875` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 75 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x827875` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x827875` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x827875` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x82787a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x82787a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x827883` | **SUBPIECE** | `(stack, 0xffffffffffffffe1, 3)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x827883` | **PIECE** | `(unique, 0x100002c4, 4)` | `(stack, 0xffffffffffffffe1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 89 | `0x827883` | **CAST** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x827887` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832e97, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 91 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x827887` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x827887` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x827887` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x82788c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x827890` | **CBRANCH** | `` | `(ram, 0x827897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x827892` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| 104 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x827892` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x827892` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x827892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x827897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c8, 4)` | Load value from memory address |
| 115 | `0x827897` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer inequality comparison (!=) |
| 116 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x827897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x827897` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x827897` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x827897` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x82789d` | **CBRANCH** | `` | `(ram, 0x8279c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x8278a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x8278a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cc, 4)` | Load value from memory address |
| 130 | `0x8278a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 131 | `0x8278a6` | **CAST** | `(unique, 0x100002cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x8278aa` | **CBRANCH** | `` | `(ram, 0x8278bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x8278ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x8278ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d0, 4)` | Load value from memory address |
| 135 | `0x8278ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| 136 | `0x8278ac` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x8278af` | **CBRANCH** | `` | `(ram, 0x8278bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x8278b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x8278b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4)` | Load value from memory address |
| 140 | `0x8278b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x8278b1` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x8278b5` | **CBRANCH** | `` | `(ram, 0x8278bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x8278b7` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| 144 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8278b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8278b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8278b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x8278bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4)` | Load value from memory address |
| 155 | `0x8278bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 156 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8278bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x8278bf` | **COPY** | `(unique, 0x10000284, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 169 | `0x8278bf` | **CAST** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x8278c5` | **CBRANCH** | `` | `(ram, 0x8279c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x8278cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x8278cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4)` | Load value from memory address |
| 173 | `0x8278cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 174 | `0x8278cb` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x8278cf` | **CBRANCH** | `` | `(ram, 0x8279c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x8278d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x8278d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4)` | Load value from memory address |
| 178 | `0x8278d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| 179 | `0x8278d5` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x8278d8` | **CBRANCH** | `` | `(ram, 0x8279c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x8278e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x8278e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x8278f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821685, 8), (stack, 0x14, 4), (unique, 0x100002e4...` | Direct function call |
| 184 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x8278f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x8278f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x8278f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x8278f0` | **CAST** | `(unique, 0x100002e4, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x8278fb` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Unsigned integer less-than (<) |
| | | | | | |
| 196 | `0x827901` | **CBRANCH** | `` | `(ram, 0x8279ad, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 197 | `0x827901` | **COPY** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| 198 | `0x827901` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x82790c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ff, 4)` | Load value from memory address |
| 200 | `0x82790c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x82790c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000290, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x82790c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x82790c` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x82790e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 214 | `0x82790e` | **CBRANCH** | `` | `(ram, 0x827998, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x827914` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x827914` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x827917` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Signed integer less-than-or-equal (<=) |
| 218 | `0x827917` | **CBRANCH** | `` | `(ram, 0x827998, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x827919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x827919` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x827924` | **INT_SLESS** | `(unique, 0x1000021b, 1)` | `(const, 0x0, 4), (unique, 0x10000217, 4)` | Signed integer less-than (<) |
| 222 | `0x827924` | **CBRANCH** | `` | `(ram, 0x827998, 1), (unique, 0x1000021b, 1)` | Conditional branch based on boolean condition |
| 223 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x827924` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(register, 0x0, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(unique, 0x1000029c, 4), (unique, 0x10000275, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x827924` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000261, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000238, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x827924` | **MULTIEQUAL** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x827924` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000271, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x827924` | **COPY** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x827926` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x827926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 238 | `0x827926` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x827929` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 240 | `0x827929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x827929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x82792c` | **PTRADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000279, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x82792f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x827939` | **INT_SLESS** | `(unique, 0x10000250, 1)` | `(const, 0x0, 4), (unique, 0x1000024c, 4)` | Signed integer less-than (<) |
| 245 | `0x827939` | **CBRANCH** | `` | `(ram, 0x82795f, 1), (unique, 0x10000250, 1)` | Conditional branch based on boolean condition |
| 246 | `0x827939` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0x100002a0, 4), (unique, 0x10000288, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(unique, 0x10000224, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(unique, 0x10000228, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x827939` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(unique, 0x1000022c, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(unique, 0x10000230, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(unique, 0x10000234, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(unique, 0x10000238, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x827939` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000217, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(unique, 0x10000244, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(unique, 0x10000220, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x827939` | **MULTIEQUAL** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x827939` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000021c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x82793e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000248, 4)` | Load value from memory address |
| 260 | `0x82793e` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 261 | `0x827940` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x827940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4)` | Load value from memory address |
| 263 | `0x827940` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x827946` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826f2d, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 265 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000255, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000259, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000025d, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000261, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000265, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000269, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000026d, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x827946` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000248, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x827946` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000271, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x827946` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000275, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x827946` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x17200, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x827946` | **COPY** | `(unique, 0x10000288, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 278 | `0x827946` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x82794b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x82794e` | **CBRANCH** | `` | `(ram, 0x82796d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x827950` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 282 | `0x82795f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000026d, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 283 | `0x82798b` | **CALL** | `` | `(ram, 0x8276e7, 8), (stack, 0x4, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 284 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x82798b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x82798b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x82798b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x82798b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x82798b` | **CAST** | `(unique, 0x100002f8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x827998` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x827998` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x827998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x827998` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x827998` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x82799e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x14, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x8279a1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 310 | `0x8279a7` | **CBRANCH** | `` | `(ram, 0x827909, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x8279a7` | **COPY** | `(unique, 0x10000290, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 312 | `0x8279a7` | **COPY** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x8279ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 314 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x8279ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x8279b1` | **CBRANCH** | `` | `(ram, 0x8279bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x8279b6` | **CALL** | `` | `(ram, 0x82708e, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 323 | `0x8279b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x8279b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x8279b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x8279b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x8279b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x8279b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x8279b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x8279c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 331 | `0x8279c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 332 | `0x8279c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 333 | `0x8279c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 334 | `0x8279c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 335 | `0x8279c5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x8279c5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x8279c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x8279c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x8279c9` | **CBRANCH** | `` | `(ram, 0x8279eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x8279e1` | **CALL** | `` | `(ram, 0x82774e, 8), (register, 0xc, 4), (stack, 0x8, 4), ...` | Direct function call |
| 341 | `0x8279e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x8279e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x8279eb` | **CALL** | `` | `(ram, 0x827a92, 8)` | Direct function call |
| 344 | `0x8279eb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 345 | `0x8279eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x8279eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |