# P-code Listing: `FUN_004d9640`

> **Function:** `FUN_004d9640` | **Entry:** `0x4d9640` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d8490` | `0x4d8490` | — | [method.md](../FUN_004d8490_0x4d8490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| ushort | ushort | — |
| undefined4 * | undefined4 | — |
| short | short | — |
| undefined2 | undefined2 | — |
| undefined4[4] | undefined4[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9646` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0xda0, 4)` | Integer addition |
| 1 | `0x4d9646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4d9646` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d964f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4d9651` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4d9655` | **CBRANCH** | `` | `(ram, 0x4d96f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d965e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d9663` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d9663` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d9667` | **INT_EQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4d9667` | **CBRANCH** | `` | `(ram, 0x4d9669, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d9667` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x4d9667` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4d9667` | **BRANCH** | `` | `(ram, 0x4d9667, 1)` | Unconditional jump to target address |
| 14 | `0x4d9667` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d9667` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d9667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d9667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4d9667` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d9667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4d9667` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x4d9667` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x4d9667` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d9667` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4d966a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x4d966f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4d9674` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4d967c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d9684` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4d9688` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4d968c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4d968f` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x4d968f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4d968f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 34 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x7600, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d968f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d968f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d968f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d968f` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d968f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4d9692` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 45 | `0x4d9695` | **CBRANCH** | `` | `(ram, 0x4d96f8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d96b6` | **INT_RIGHT** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x4d96ba` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4d96d3` | **INT_MULT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (stack, 0xfffffffffffffff4, 2)` | Integer multiplication |
| | | | | | |
| 49 | `0x4d96d6` | **PIECE** | `(unique, 0x10000139, 4)` | `(stack, 0xfffffffffffffffc, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 50 | `0x4d96eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x4d96f1` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(ram, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 52 | `0x4d96f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4d96f1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000139, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d96f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d96f1` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d96f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4d96f4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 64 | `0x4d96f6` | **CBRANCH** | `` | `(ram, 0x4d9702, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4d96f8` | **MULTIEQUAL** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (ram, 0x4, 1), (ram, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4d96f9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4d96ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x4d96ff` | **COPY** | `(ram, 0x0, 4)` | `(ram, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x4d96ff` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4d9706` | **LOAD** | `(unique, 0x10000173, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| 71 | `0x4d9706` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4d9709` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0xe0c, 4)` | Integer addition |
| 73 | `0x4d9709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4d9716` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 75 | `0x4d9716` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4), (un...` | Indirect (virtual/computed) function call |
| 76 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x18, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d9716` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d9716` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d9716` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8593a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x4d9718` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 86 | `0x4d971a` | **CBRANCH** | `` | `(ram, 0x4d9735, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4d9720` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x4d9722` | **CBRANCH** | `` | `(ram, 0x4d972a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4d9724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x4d9727` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x4d9727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4d9727` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa0, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d9727` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4d9727` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4d9727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4d972a` | **MULTIEQUAL** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (ram, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x4d972c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4d9732` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x4d9732` | **COPY** | `(ram, 0x0, 4)` | `(ram, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4d9732` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4d9735` | **LOAD** | `(unique, 0x1000017f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x4d9735` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4d9737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x4d973f` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 110 | `0x4d973f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4d973f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 112 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d973f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4d973f` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4d973f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4d9742` | **LOAD** | `(unique, 0x10000187, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x4d9742` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4d9744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x4d9757` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 124 | `0x4d9757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4d9757` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 126 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d9757` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4d9757` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d9757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4d975a` | **LOAD** | `(unique, 0x1000018f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x4d975a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4d975c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x4d9762` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 138 | `0x4d9762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x4d9762` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 140 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d9762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d9762` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d9762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4d9765` | **LOAD** | `(unique, 0x10000197, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x4d9765` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4d9767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x4d976d` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 152 | `0x4d976d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4d976d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d976d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d976d` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d976d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4d9770` | **LOAD** | `(unique, 0x1000019f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x4d9770` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4d9772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x4d9775` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 166 | `0x4d9775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4d9775` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d9775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d9775` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d9775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4d9780` | **PIECE** | `(unique, 0x10000141, 4)` | `(ram, 0x4, 1), (ram, 0x1, 3)` | Concatenate two values into a larger one |
| 177 | `0x4d9780` | **SUBPIECE** | `(ram, 0x1, 3)` | `(ram, 0x0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 178 | `0x4d9783` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000141, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x4d9783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4d9783` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 181 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d9783` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d9783` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d9783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4d978c` | **CALL** | `` | `(ram, 0x4d8490, 8)` | Direct function call |
| 190 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d978c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4d978c` | **INDIRECT** | `(ram, 0x4, 1)` | `(ram, 0x4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4d9793` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4d9799` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x4d9799` | **COPY** | `(ram, 0x0, 4)` | `(ram, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x4d9799` | **COPY** | `(ram, 0x4, 1)` | `(ram, 0x4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |