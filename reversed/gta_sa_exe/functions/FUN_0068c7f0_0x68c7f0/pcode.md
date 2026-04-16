# P-code Listing: `FUN_0068c7f0`

> **Function:** `FUN_0068c7f0` | **Entry:** `0x68c7f0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68c7f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68c7f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846e18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x68c7fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x68c7fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x68c810` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 5 | `0x68c810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a3, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x68c810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x68c810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x68c810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x68c810` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x68c821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x68c821` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x68c821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x68c826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x68c826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x68c826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x68c82d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000005...` | Store value to memory address |
| 17 | `0x68c82d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x68c82d` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x870a2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x68c833` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 20 | `0x68c833` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x68c833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x68c836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x68c836` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x68c836` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x68c839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x68c839` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x68c839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x68c83c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x68c83c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x68c83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x68c83c` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x68c83f` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (const, 0x21, 4)` | Integer addition |
| 33 | `0x68c83f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x68c83f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x68c83f` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x68c83f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x68c842` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x68c845` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x68c848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x68c848` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x68c848` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x68c84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x68c84b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x68c84b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x68c84e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x68c84e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x68c84e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x68c84e` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x68c851` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x2d, 4)` | Integer addition |
| 50 | `0x68c851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x68c851` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x68c851` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x68c851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x68c854` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 55 | `0x68c854` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x68c854` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x68c857` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 58 | `0x68c859` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 59 | `0x68c85c` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 60 | `0x68c85e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x68c860` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 62 | `0x68c862` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x68c864` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x68c868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (register, 0x...` | Store value to memory address |
| 65 | `0x68c868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x68c868` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x68c868` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x68c86b` | **CBRANCH** | `` | `(ram, 0x68c873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x68c86e` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 70 | `0x68c86e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x68c86e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x68c86e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x68c86e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x68c873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x68c873` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x68c873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x68c873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x68c873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x68c876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x68c878` | **CBRANCH** | `` | `(ram, 0x68c880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x68c87b` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 82 | `0x68c87b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x68c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x68c87b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x68c87b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x68c880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x68c880` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x68c880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x68c880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x68c880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x68c880` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x68c883` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x68c885` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x68c888` | **CBRANCH** | `` | `(ram, 0x68c890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x68c88b` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 96 | `0x68c88b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x68c88b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x68c88b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x68c88b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x68c890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x68c89a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x68c8a4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x68c8a4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |