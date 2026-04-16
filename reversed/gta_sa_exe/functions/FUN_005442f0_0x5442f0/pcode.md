# P-code Listing: `FUN_005442f0`

> **Function:** `FUN_005442f0` | **Entry:** `0x5442f0` | **Total ops:** 405

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0059aea0` | `0x59aea0` | — | [method.md](../FUN_0059aea0_0x59aea0/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0059b1e0` | `0x59b1e0` | — | [method.md](../FUN_0059b1e0_0x59b1e0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4[17] | undefined4[17 | — |
| int * | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5442f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c9b3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5442fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x5442fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5442fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x544313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x544313` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x544319` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x544320` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x544332` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x544336` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x544336` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x544336` | **CAST** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x544336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x544339` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x54433b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x54433d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x544345` | **CBRANCH** | `` | `(ram, 0x5444ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x54434b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x54434d` | **CBRANCH** | `` | `(ram, 0x5444ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x544353` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 20 | `0x544353` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x544353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x544356` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x544359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x54435b` | **CBRANCH** | `` | `(ram, 0x5444ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x544363` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 26 | `0x544363` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000270, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x544363` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x544363` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x544363` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x544363` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x544363` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x544363` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x544363` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x54436a` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 35 | `0x54436a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x54436a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x54436d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x54436f` | **CBRANCH** | `` | `(ram, 0x5444e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x544375` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 40 | `0x544375` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x544375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x54437d` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 43 | `0x54437d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x54437d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x54437d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x544381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x544381` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x544395` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x100001c0, 4), (const, 0x0,...` | Direct function call |
| 49 | `0x544395` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x544395` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x544395` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x544395` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x544395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x544395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x544395` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x544395` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0xb9acd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x54439d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8), (register, 0x0, 4)` | Direct function call |
| 58 | `0x54439d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x54439d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x54439d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x54439d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x54439d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x54439d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x54439d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5443a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 66 | `0x5443a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5443a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5443a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5443a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5443a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5443a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5443a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x5443b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x5443b3` | **CBRANCH** | `` | `(ram, 0x5443bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5443b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x5443b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5443b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5443bb` | **BRANCH** | `` | `(ram, 0x5443cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5443bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x5443bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 81 | `0x5443bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5443c3` | **CBRANCH** | `` | `(ram, 0x5443cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5443c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x5443c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5443c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5443cf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x5443d3` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 88 | `0x5443d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 89 | `0x5443d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5443d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5443d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5443d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x5443dc` | **CALL** | `` | `(ram, 0x59aea0, 8)` | Direct function call |
| 99 | `0x5443dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5443dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5443dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5443dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5443dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5443dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5443dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5443ed` | **CALL** | `` | `(ram, 0x59b390, 8), (stack, 0x8, 4)` | Direct function call |
| 107 | `0x5443ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5443ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5443ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5443ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5443ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5443ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5443ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5443fe` | **CALL** | `` | `(ram, 0x59b1e0, 8), (stack, 0x4, 4)` | Direct function call |
| 115 | `0x5443fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5443fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5443fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5443fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5443fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5443fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5443fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x544403` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x544403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x544403` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x544403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x544406` | **CBRANCH** | `` | `(ram, 0x54441b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x54440a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 128 | `0x54440a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x54440a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x54440a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54440a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x54440a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x54440a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x54440a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x54440f` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x54440f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x54440f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x544416` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 139 | `0x544416` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x544416` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x544416` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x544416` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x544416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x544416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x544416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x54441b` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x54441b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x54441b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x54441b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x54441b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x544423` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 157 | `0x544423` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x544423` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x544423` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x544423` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x544423` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x544423` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x544423` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x544428` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x544431` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 166 | `0x544431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x544431` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x544431` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x544431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x544431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x544431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x544431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x54443a` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x54445d` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x54447c` | **CALL** | `` | `(ram, 0x563280, 8)` | Direct function call |
| 176 | `0x54447c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x54447c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x54447c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x54447c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x54447c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x54447c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x54447c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x544481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x544489` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 185 | `0x544489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x544489` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x544489` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x544489` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x544489` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x544489` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x544489` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x544489` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x544489` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x544489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x54448c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x54448c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x54448f` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x544496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 199 | `0x544496` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x544496` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x544499` | **CALL** | `` | `(ram, 0x563220, 8)` | Direct function call |
| 202 | `0x544499` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x544499` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x544499` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x544499` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x544499` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x544499` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x544499` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x54449e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x54449e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x5444a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x5444a4` | **INT_AND** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 213 | `0x5444a7` | **CBRANCH** | `` | `(ram, 0x544554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5444ad` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0x36, 4)` | Integer addition |
| 215 | `0x5444ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x5444ad` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 217 | `0x5444ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5444b0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 219 | `0x5444b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x5444b4` | **CBRANCH** | `` | `(ram, 0x54450a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x5444b6` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x5444b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5444b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5444bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x5444be` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x47c34f00, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 226 | `0x5444c9` | **CBRANCH** | `` | `(ram, 0x54450a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x5444cb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x5444ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 229 | `0x5444ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5444ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x5444d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x5444d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 233 | `0x5444d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5444d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5444d3` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5444d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5444d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x5444dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 239 | `0x5444dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5444dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5444dc` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5444e2` | **BRANCH** | `` | `(ram, 0x544554, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x5444e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x5444e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 245 | `0x5444e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x5444ea` | **CBRANCH** | `` | `(ram, 0x5443d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x5444f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x5444f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5444f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x5444fa` | **BRANCH** | `` | `(ram, 0x5443d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x5444ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 252 | `0x5444ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000274, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5444ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5444ff` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x544505` | **BRANCH** | `` | `(ram, 0x5443d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x54450a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x54450d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 258 | `0x54451e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x54451e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x544520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 261 | `0x544520` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x544520` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x54452f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 264 | `0x54452f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x54452f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x54453e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x54453e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x54453e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x544541` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x544544` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x544544` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x544546` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 273 | `0x544546` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x544546` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x544549` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x544549` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x544549` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x54454c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x544554` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002b8, 4)` | Load value from memory address |
| 280 | `0x544554` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 281 | `0x544554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x544554` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x544554` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x544554` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x544554` | **CAST** | `(unique, 0x100002b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x544558` | **CBRANCH** | `` | `(ram, 0x5445a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x54455a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x54455a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x544560` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 290 | `0x544560` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x544560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x544563` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 293 | `0x544567` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 294 | `0x544567` | **CBRANCH** | `` | `(ram, 0x5445a1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x544569` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 296 | `0x54456b` | **CBRANCH** | `` | `(ram, 0x5445a1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x544571` | **PTRADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x544571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x544574` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 300 | `0x544574` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x544577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x54457b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 303 | `0x54457b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x54457d` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 305 | `0x54457d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x54457d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x544580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x544580` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x544580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x544583` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 311 | `0x544583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x544583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x544586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 314 | `0x544586` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x544586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x544589` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x544589` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 318 | `0x54458b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 319 | `0x54458b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x544591` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x544591` | **FLOAT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100002d0, 4)` | Floating-point addition |
| 322 | `0x544591` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x544591` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x544594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 325 | `0x544594` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x544594` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 327 | `0x544594` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x54459b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x54459b` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100002d8, 4)` | Floating-point addition |
| 330 | `0x54459b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x54459b` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x54459e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 333 | `0x54459e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x54459e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x54459e` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5445a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5445a1` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 338 | `0x5445a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x5445aa` | **CBRANCH** | `` | `(ram, 0x54460f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x5445b3` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x100000f3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x5445c2` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x100000e7, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x5445cc` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x54460a` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffff48, 4), (uniq...` | Direct function call |
| 344 | `0x54460a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x54460a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x54460a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x54460a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x54460a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x54460a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x54460a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x54460f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 352 | `0x54460f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x54460f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x54460f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x54460f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x544615` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x544615` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x544615` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x54461b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 365 | `0x54461b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x54461b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x544621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 368 | `0x544621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x544621` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x544627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 371 | `0x544627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x544627` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x544639` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x54463f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 375 | `0x54463f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x54464d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 377 | `0x54464d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x54464d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x544660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 380 | `0x544660` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x544660` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x544663` | **INT_AND** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 383 | `0x544663` | **CAST** | `(unique, 0x100002e0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 384 | `0x544663` | **CAST** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x54466b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 386 | `0x54466b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x54466b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x54466b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x54466b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x54466b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x54466b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x54466b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x544674` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x54467f` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 395 | `0x54467f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x54467f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x54467f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x54467f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x54467f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x54467f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x54467f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x54468e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x54469c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 404 | `0x54469c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |