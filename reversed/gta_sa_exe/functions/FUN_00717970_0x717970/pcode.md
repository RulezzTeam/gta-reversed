# P-code Listing: `FUN_00717970`

> **Function:** `FUN_00717970` | **Entry:** `0x717970` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71797c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x71797c` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x71797c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x71797c` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x717980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x717982` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6 | `0x717982` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x717984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x717984` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x717987` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x717987` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x717987` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x71798a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x71798a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x71798d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x71798d` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71798d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x717994` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x717998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x71799c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x71799c` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x71799e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x71799e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7179a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x7179a1` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7179a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7179a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7179a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7179a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x7179a7` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7179a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7179ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x7179b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7179b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x7179b5` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7179b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7179b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7179ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x7179ba` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7179ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7179bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7179bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7179c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x7179c0` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7179c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7179c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x7179c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7179ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x7179ce` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7179d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7179d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7179d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x7179d3` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7179d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7179d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7179d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7179d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x7179d9` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7179d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7179dc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd674, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x7179e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 61 | `0x7179e3` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x7179e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7179ea` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x7179ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7179ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7179ed` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x7179ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7179ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7179f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7179f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7179f3` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x7179f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x7179f5` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7179f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7179f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7179f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7179fb` | **FLOAT_SUB** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x7179fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x7179fd` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7179fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x717a00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x717a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x717a03` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x717a05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x717a05` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x717a05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x717a08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x717a08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x717a0b` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x717a0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x717a0d` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x717a0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x717a77` | **CALL** | `(unique, 0x100002ed, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 94 | `0x717a77` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x717a77` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x717a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 97 | `0x717a80` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x717a80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x717a9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 100 | `0x717a9f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x717ab5` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x717abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 103 | `0x717abb` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x717abb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x717abb` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x717ad5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x717ad5` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x717ae3` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 109 | `0x717ae9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 110 | `0x717ae9` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x717ae9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x717ae9` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x717aef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x717af1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 115 | `0x717af1` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x717af7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x717af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x717afa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x717afa` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 120 | `0x717afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x717b2f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 122 | `0x717b2f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x717b38` | **FLOAT_NEG** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000bd, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 124 | `0x717b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 125 | `0x717b3e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x717b3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x717b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 128 | `0x717b45` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x717b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x717b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 131 | `0x717b48` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x717b48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x717b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 134 | `0x717b53` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x717b53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x717b56` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (const, 0x7a, 4)` | Integer addition |
| 137 | `0x717b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 138 | `0x717b56` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x717b56` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 140 | `0x717b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x717b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x717b59` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x717b59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x717b5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x717b5c` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x717b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x717b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x717b5f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x717b5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x717b62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x717b62` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x717b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x717b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x717b65` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x717b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x717b68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x717b68` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x717b68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x717b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x717b6b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x717b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x717b6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 163 | `0x717b6e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x717b6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x717b75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x717b77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 167 | `0x717b77` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x717b79` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x717b7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x717b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x717b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x717b84` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 173 | `0x717b84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x717b87` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x717b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x717b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x717b91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x717b91` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 179 | `0x717b91` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x717b9d` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x100000ed, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x717bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 182 | `0x717bab` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x717bad` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000111, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x717bbf` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000139, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x717bc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 186 | `0x717bc5` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x717bc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x717bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x717bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 190 | `0x717bd6` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x717bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x717bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x717bd9` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x717bdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x717bdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x717be5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x717be5` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 198 | `0x717be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x717be8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x717be8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x717bee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x717bee` | **FLOAT_SUB** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 203 | `0x717bee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x717bf1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0x18, 4)` | Store value to memory address |
| 205 | `0x717bf1` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x717bf5` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001ad, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x717bf9` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x717bfb` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001a5, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x717bff` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x717c01` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (unique, 0x1000019d, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x717c03` | **FLOAT_SQRT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000179, 4)` | Floating-point square root |
| | | | | | |
| 212 | `0x717c0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 213 | `0x717c0b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x717c0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x717c0e` | **CALL** | `` | `(ram, 0x571b70, 8), (register, 0x18, 4)` | Direct function call |
| 216 | `0x717c0e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x717c1a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 218 | `0x717c1a` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |