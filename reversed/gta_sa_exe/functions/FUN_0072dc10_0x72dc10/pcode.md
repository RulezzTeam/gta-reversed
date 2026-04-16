# P-code Listing: `FUN_0072dc10`

> **Function:** `FUN_0072dc10` | **Entry:** `0x72dc10` | **Total ops:** 88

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dc10` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0xc87ac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72dc2a` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc87ac4, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x72dc2d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3 | `0x72dc2d` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x72dc32` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x72dc32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ab, 4), (register, 0x...` | Store value to memory address |
| 6 | `0x72dc32` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72dc32` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc815c0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x72dc32` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x72dc44` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x72dc44` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x72dc4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x72dc4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000af, 4), (register, 0x...` | Store value to memory address |
| 13 | `0x72dc4f` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72dc4f` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc815c2, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x72dc4f` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x72dc56` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x72dc56` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x72dc61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x72dc61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x72dc61` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72dc61` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc815c4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x72dc61` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x72dc68` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x72dc68` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x72dc71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x72dc71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x72dc71` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72dc71` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc815c6, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x72dc71` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x72dc78` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x72dc78` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x72dc83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x72dc83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (register, 0x...` | Store value to memory address |
| 34 | `0x72dc83` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72dc83` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xc815cc, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x72dc83` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x72dc8a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x72dc8a` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x72dc95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x72dc95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4), (register, 0x...` | Store value to memory address |
| 41 | `0x72dc95` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72dc95` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xc815c8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x72dc95` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x72dc9c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x72dc9c` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x72dca5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x72dca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (register, 0x...` | Store value to memory address |
| 48 | `0x72dca5` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72dca5` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xc815ca, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x72dca5` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x72dcac` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 52 | `0x72dcac` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x72dcbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x72dcbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x72dcbf` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72dcbf` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc815ce, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x72dcbf` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x72dcca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x72dcca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 1)` | Store value to memory address |
| 60 | `0x72dcca` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x72dcca` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc815d7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x72dcd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 63 | `0x72dcd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (stack, 0x24, 4)` | Store value to memory address |
| 64 | `0x72dcd0` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x72dcd0` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc815d0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x72dcd0` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x72dcd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 68 | `0x72dcd6` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x72dce5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 70 | `0x72dce5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 71 | `0x72dce5` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72dce5` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc815d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x72dceb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x72dceb` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x72dcfa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x72dcfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 77 | `0x72dcfa` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x72dcfa` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc815d5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x72dd00` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x72dd00` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x72dd05` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000a7, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x72dd0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 83 | `0x72dd0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 84 | `0x72dd0d` | **INDIRECT** | `(ram, 0xc87ac4, 4)` | `(register, 0x1c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x72dd0d` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc815d6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x72dd15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x72dd15` | **COPY** | `(ram, 0xc87ac4, 4)` | `(ram, 0xc87ac4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |