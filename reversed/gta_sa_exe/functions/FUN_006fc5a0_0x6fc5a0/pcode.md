# P-code Listing: `FUN_006fc5a0`

> **Function:** `FUN_006fc5a0` | **Entry:** `0x6fc5a0` | **Total ops:** 208

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053c4a0` | `0x53c4a0` | — | [method.md](../FUN_0053c4a0_0x53c4a0/method.md) | No |
| `FUN_006fc180` | `0x6fc180` | — | [method.md](../FUN_006fc180_0x6fc180/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc5a0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6fc5ae` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x6fc5b7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 3 | `0x6fc5b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000187, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fc5b7` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6fc5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bb, 4)` | Load value from memory address |
| 6 | `0x6fc5be` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6fc5c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fc5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001bf, 4)` | Load value from memory address |
| 9 | `0x6fc5c0` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fc5c0` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6fc5c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x6fc5c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4)` | Load value from memory address |
| 13 | `0x6fc5c3` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fc5c3` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6fc5ce` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6fc5d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6fc5e7` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6fc5f1` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6fc5f9` | **CBRANCH** | `` | `(ram, 0x6fc600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6fc5fb` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 21 | `0x6fc5fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6fc5fe` | **BRANCH** | `` | `(ram, 0x6fc605, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x6fc600` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fc600` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6fc605` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x6fc609` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x6fc609` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000014e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x6fc613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6fc613` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000152, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x6fc613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6fc61e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6fc61e` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 33 | `0x6fc61e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6fc625` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53c4a0, 8)` | Direct function call |
| 35 | `0x6fc625` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6fc625` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fc625` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fc625` | **INDIRECT** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6fc625` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6fc625` | **INDIRECT** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6fc625` | **INDIRECT** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6fc625` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6fc625` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000020, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6fc625` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000002c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6fc625` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000038, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6fc625` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6fc625` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6fc62a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x6fc62c` | **CBRANCH** | `` | `(ram, 0x6fc794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6fc63a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 57 | `0x6fc63a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x6fc63a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001cf, 4)` | Load value from memory address |
| 59 | `0x6fc63a` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x6fc63a` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6fc649` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbdcccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x6fc64c` | **CBRANCH** | `` | `(ram, 0x6fc745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6fc65c` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(ram, 0xb7c4dc, 4), (const, 0x402ef1aa, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6fc68e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x6fc6b1` | **CALL** | `` | `(ram, 0x6fc180, 8), (const, 0x1, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 66 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6fc6b1` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6fc6b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6fc6b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6fc6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6fc6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6fc6b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6fc6be` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 86 | `0x6fc6be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000193, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 87 | `0x6fc6be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d3, 4)` | Load value from memory address |
| 88 | `0x6fc6be` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x6fc6be` | **CAST** | `(unique, 0x100001d3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6fc6d0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x6fc6d3` | **CBRANCH** | `` | `(ram, 0x6fc745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6fc6da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x6fc6dc` | **CBRANCH** | `` | `(ram, 0x6fc745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6fc6e8` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(ram, 0xb7c4dc, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x6fc71a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x6fc73d` | **CALL** | `` | `(ram, 0x6fc180, 8), (const, 0x2, 4), (const, 0x0, 4), (ra...` | Direct function call |
| 97 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6fc73d` | **INDIRECT** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6fc73d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6fc73d` | **INDIRECT** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6fc73d` | **INDIRECT** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6fc73d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6fc73d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6fc73d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6fc73d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6fc73d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6fc73d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (ram, 0xb7c4d0, 1), (ram, 0xb7c4d0, 1...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (ram, 0xb7c4d2, 1), (ram, 0xb7c4d2, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (ram, 0xb7c4d4, 1), (ram, 0xb7c4d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (ram, 0xb7c4d6, 1), (ram, 0xb7c4d6, 1...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (ram, 0xb7c4d8, 1), (ram, 0xb7c4d8, 1...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (ram, 0xb7c4da, 1), (ram, 0xb7c4da, 1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (ram, 0xb7c4dc, 4), (ram, 0xb7c4dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (ram, 0xc3e028, 4), (ram, 0xc3e028, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (ram, 0xc3e02c, 4), (ram, 0xc3e02c, 4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6fc745` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6fc745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6fc745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6fc745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6fc745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6fc745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x6fc74e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x6fc753` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x6fc758` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x6fc75d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 139 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6fc75d` | **INDIRECT** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6fc75d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6fc75d` | **INDIRECT** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6fc75d` | **INDIRECT** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6fc75d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6fc75d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6fc75d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6fc75d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6fc75d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6fc75d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6fc765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x6fc767` | **CBRANCH** | `` | `(ram, 0x6fc780, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6fc771` | **COPY** | `(ram, 0xc3e028, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x6fc776` | **COPY** | `(ram, 0xc3e02c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6fc77f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 163 | `0x6fc77f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 164 | `0x6fc77f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 165 | `0x6fc77f` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 166 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1)` | Direct copy/assignment of a value |
| 167 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1)` | Direct copy/assignment of a value |
| 168 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1)` | Direct copy/assignment of a value |
| 169 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1)` | Direct copy/assignment of a value |
| 170 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1)` | Direct copy/assignment of a value |
| 171 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1)` | Direct copy/assignment of a value |
| 172 | `0x6fc77f` | **COPY** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4)` | Direct copy/assignment of a value |
| 173 | `0x6fc77f` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 174 | `0x6fc77f` | **COPY** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4)` | Direct copy/assignment of a value |
| 175 | `0x6fc77f` | **COPY** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4)` | Direct copy/assignment of a value |
| 176 | `0x6fc77f` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6fc780` | **COPY** | `(ram, 0xc3e02c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x6fc78a` | **COPY** | `(ram, 0xc3e028, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1), (ram, 0xb7c4d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1), (ram, 0xb7c4d2, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1), (ram, 0xb7c4d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1), (ram, 0xb7c4d6, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1), (ram, 0xb7c4d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1), (ram, 0xb7c4da, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4), (ram, 0xb7c4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4), (ram, 0xc3e028, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4), (ram, 0xc3e02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6fc794` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x6fc797` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x6fc797` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 195 | `0x6fc797` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 196 | `0x6fc797` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 197 | `0x6fc797` | **COPY** | `(ram, 0xb7c4d0, 1)` | `(ram, 0xb7c4d0, 1)` | Direct copy/assignment of a value |
| 198 | `0x6fc797` | **COPY** | `(ram, 0xb7c4d2, 1)` | `(ram, 0xb7c4d2, 1)` | Direct copy/assignment of a value |
| 199 | `0x6fc797` | **COPY** | `(ram, 0xb7c4d4, 1)` | `(ram, 0xb7c4d4, 1)` | Direct copy/assignment of a value |
| 200 | `0x6fc797` | **COPY** | `(ram, 0xb7c4d6, 1)` | `(ram, 0xb7c4d6, 1)` | Direct copy/assignment of a value |
| 201 | `0x6fc797` | **COPY** | `(ram, 0xb7c4d8, 1)` | `(ram, 0xb7c4d8, 1)` | Direct copy/assignment of a value |
| 202 | `0x6fc797` | **COPY** | `(ram, 0xb7c4da, 1)` | `(ram, 0xb7c4da, 1)` | Direct copy/assignment of a value |
| 203 | `0x6fc797` | **COPY** | `(ram, 0xb7c4dc, 4)` | `(ram, 0xb7c4dc, 4)` | Direct copy/assignment of a value |
| 204 | `0x6fc797` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 205 | `0x6fc797` | **COPY** | `(ram, 0xc3e028, 4)` | `(ram, 0xc3e028, 4)` | Direct copy/assignment of a value |
| 206 | `0x6fc797` | **COPY** | `(ram, 0xc3e02c, 4)` | `(ram, 0xc3e02c, 4)` | Direct copy/assignment of a value |
| 207 | `0x6fc797` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |