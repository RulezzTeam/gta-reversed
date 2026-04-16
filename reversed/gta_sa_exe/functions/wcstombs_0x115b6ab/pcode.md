# P-code Listing: `_wcstombs`

> **Function:** `_wcstombs` | **Entry:** `0x115b6ab` | **Total ops:** 352

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155770a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000186, 4)` | — | — | Yes |
| `FUN_0115f218` | `0x115f218` | — | [method.md](../FUN_0115f218_0x115f218/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| wchar_t * | wchar_t | — |
| undefined * | undefined | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115b6ab` | **COPY** | `(unique, 0x10000186, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115b6be` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115b6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x115b6c2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115b6c5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115b6c8` | **CBRANCH** | `` | `(ram, 0x115b821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115b6d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x115b6d3` | **CBRANCH** | `` | `(ram, 0x115b6dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x115b6dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x115b6e2` | **CBRANCH** | `` | `(ram, 0x115b717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115b6e6` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x115b6e6` | **CBRANCH** | `` | `(ram, 0x115b81d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115b6ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x115b6ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115b6ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x115b6ef` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x115b6f4` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000019a, 2), (const, 0x100, 2)` | Unsigned integer less-than (<) |
| 23 | `0x115b6f4` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x115b6f4` | **CAST** | `(unique, 0x1000019a, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x115b6fa` | **LOAD** | `(unique, 0x10000184, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 26 | `0x115b6fa` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000184, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x115b6fc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x115b6fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 29 | `0x115b6fc` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115b6fc` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x115b6fc` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115b6fc` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115b6fc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115b6fc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115b6fc` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x115b6ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x115b703` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x115b704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x115b707` | **CBRANCH** | `` | `(ram, 0x115b81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115b70d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x115b70e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 42 | `0x115b710` | **CBRANCH** | `` | `(ram, 0x115b6ef, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x115b717` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafa4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x115b71e` | **CBRANCH** | `` | `(ram, 0x115b773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115b722` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x115b722` | **CBRANCH** | `` | `(ram, 0x115b747, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x115b722` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 48 | `0x115b722` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x115b729` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x115b729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 51 | `0x115b729` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115b729` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x115b72c` | **CBRANCH** | `` | `(ram, 0x115b733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x115b72f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x115b730` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x115b730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x115b731` | **CBRANCH** | `` | `(ram, 0x115b729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x115b731` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x115b731` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x115b733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x115b733` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x115b733` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x115b735` | **CBRANCH** | `` | `(ram, 0x115b747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x115b737` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x115b737` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x115b73a` | **CBRANCH** | `` | `(ram, 0x115b747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x115b73c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4)` | Integer subtraction |
| 68 | `0x115b73c` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 69 | `0x115b73c` | **CAST** | `(unique, 0x100001a0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x115b73f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 71 | `0x115b741` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x115b747` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (regis...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x115b747` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x115b759` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (ram, 0x1422878, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 75 | `0x115b759` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115b759` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115b759` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x115b759` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115b759` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x115b759` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115b759` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115b759` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115b759` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x115b75f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x115b761` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x115b763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x115b766` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x115b768` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 89 | `0x115b768` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x115b768` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 91 | `0x115b768` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x115b76c` | **CBRANCH** | `` | `(ram, 0x115b7bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x115b773` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x115b78c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (ram, 0x1422878, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 95 | `0x115b78c` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115b78c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115b78c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115b78c` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115b78c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115b78c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x115b78c` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x115b78c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x115b78c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x115b790` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x115b792` | **CBRANCH** | `` | `(ram, 0x115b79e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x115b794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x115b797` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x115b799` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x115b79e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x115b7a1` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x115b7a3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x115b7a3` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x115b7a3` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115b7a3` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x115b7a3` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115b7a3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x115b7a3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115b7a3` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115b7a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x115b7a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x115b7ac` | **CBRANCH** | `` | `(ram, 0x115b818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x115b7ac` | **COPY** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x115b7ae` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 131 | `0x115b7bb` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 132 | `0x115b7bb` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 133 | `0x115b7bb` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 134 | `0x115b7bb` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 135 | `0x115b7bb` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 136 | `0x115b7bb` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 137 | `0x115b7bb` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 138 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 139 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 140 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 141 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 142 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 143 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 146 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x115b7bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 151 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 152 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 153 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 154 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 155 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 156 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 157 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 158 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 159 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 160 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 161 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 162 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 163 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 164 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 166 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 167 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 168 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 169 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 170 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 171 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 172 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 173 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 174 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 175 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 176 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 177 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 178 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 179 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 180 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 181 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 182 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 183 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 184 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 185 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 186 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 187 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 188 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 189 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 190 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 191 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 192 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 193 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 194 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 195 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 196 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 197 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 198 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 199 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 200 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 201 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 202 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 203 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 204 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 205 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 206 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 207 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 208 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 209 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 210 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 211 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 212 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 213 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 214 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 215 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 216 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 217 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 218 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 219 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 220 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 222 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 223 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 224 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 225 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 226 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 227 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 228 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 229 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 230 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 231 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 232 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 233 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 234 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 235 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 236 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 237 | `0x115b7c7` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 238 | `0x115b7c7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 239 | `0x115b7c7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 240 | `0x115b7c7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 241 | `0x115b7c7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 242 | `0x115b7c7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 243 | `0x115b7c7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |
| 244 | `0x115b7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 245 | `0x115b7c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x115b7d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 247 | `0x115b7e3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000186, 4), (ram, 0x1422878, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 248 | `0x115b7e3` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115b7e3` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115b7e3` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x115b7e3` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x115b7e3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x115b7e3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x115b7e3` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x115b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x115b7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x115b7e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x115b7ea` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x115b7ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x115b7ef` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x115b7f1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 262 | `0x115b7f7` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 263 | `0x115b7f7` | **CBRANCH** | `` | `(ram, 0x115b81d, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x115b7f9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x115b7fd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 266 | `0x115b7fd` | **CBRANCH** | `` | `(ram, 0x115b814, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x115b7ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 268 | `0x115b7ff` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x115b7ff` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x115b7ff` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x115b7ff` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x115b7ff` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000016e, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x115b803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x115b808` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x115b808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 282 | `0x115b808` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x115b808` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x115b808` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x115b808` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x115b808` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x115b808` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x115b808` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x115b80b` | **CBRANCH** | `` | `(ram, 0x115b81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x115b80d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 291 | `0x115b80e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 292 | `0x115b812` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 293 | `0x115b812` | **CBRANCH** | `` | `(ram, 0x115b7ff, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x115b814` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x115b814` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x115b814` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x115b818` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 304 | `0x115b818` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000014a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x115b818` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x115b818` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x115b818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x115b818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x115b81b` | **CBRANCH** | `` | `(ram, 0x115b7c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x115b821` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x115b827` | **CBRANCH** | `` | `(ram, 0x115b834, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x115b82c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f218, 8), (stack, 0x8, 4)` | Direct function call |
| 319 | `0x115b82c` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x115b82c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x115b82c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x115b82c` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x115b82c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x115b82c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x115b82c` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x115b82c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x115b82c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x115b834` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x115b847` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (ram, 0x1422878, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 330 | `0x115b847` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x115b847` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x115b847` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x115b847` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x115b847` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x115b847` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x115b847` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x115b847` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x115b847` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x115b84d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x115b84f` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x115b855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x115b858` | **CBRANCH** | `` | `(ram, 0x115b7ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x115b85e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 344 | `0x115b85e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x115b85e` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |