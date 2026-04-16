# P-code Listing: `FUN_0076b013`

> **Function:** `FUN_0076b013` | **Entry:** `0x76b013` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007696f9` | `0x769706` | — | [method.md](../thunk_FUN_007696f9_0x769706/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b01c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76b020` | **CALL** | `` | `(ram, 0x769706, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| 2 | `0x76b020` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x76b020` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x76b020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x76b020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x76b028` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x76b034` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x76b03d` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x76b04f` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x76b051` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000031, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x76b053` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000b5, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x76b057` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000241, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x76b05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 14 | `0x76b05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76b05f` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000191, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x76b062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 17 | `0x76b062` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x76b067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x76b067` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x76b06d` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x76b06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x76b06f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x76b075` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x76b077` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100001a1, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x76b079` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x76b079` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x76b07e` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000191, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x76b081` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 29 | `0x76b081` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x76b086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x76b086` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76b08c` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x76b08e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x76b08e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x76b094` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x76b096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 37 | `0x76b096` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x76b09c` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x76b09e` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x10000115, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x76b0a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 41 | `0x76b0a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x76b0a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x76b0a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x76b0af` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x76b0b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x76b0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x76b0b7` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000241, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x76b0b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 49 | `0x76b0b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x76b0c3` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x76b0c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 52 | `0x76b0c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x76b0cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 54 | `0x76b0cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x76b0cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |