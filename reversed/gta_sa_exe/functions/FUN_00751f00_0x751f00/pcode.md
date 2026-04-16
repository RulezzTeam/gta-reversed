# P-code Listing: `FUN_00751f00`

> **Function:** `FUN_00751f00` | **Entry:** `0x751f00` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_00752110` | `0x752110` | — | [method.md](../FUN_00752110_0x752110/method.md) | No |
| `FUN_007edb30` | `0x7edb30` | — | [method.md](../FUN_007edb30_0x7edb30/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| undefined4[4] | undefined4[4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751f00` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x751f00` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x751f07` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x751f16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x751f16` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x751f16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x751f16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x751f16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x751f16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x751f16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x751f16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x751f16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x751f16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x751f16` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x751f1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x751f20` | **CBRANCH** | `` | `(ram, 0x75204a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x751f2a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x751f2f` | **CBRANCH** | `` | `(ram, 0x752027, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x751f3a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| 19 | `0x751f3a` | **CBRANCH** | `` | `(ram, 0x752027, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x751f45` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x751f4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x751f50` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x751f51` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x751f51` | **CBRANCH** | `` | `(ram, 0x751f53, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x751f51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x751f51` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x751f51` | **BRANCH** | `` | `(ram, 0x751f51, 1)` | Unconditional jump to target address |
| 28 | `0x751f51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x751f51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x751f51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x751f51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x751f51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x751f51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x751f51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x751f51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x751f51` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x751f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x751f51` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x751f51` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x751f53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x751f59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100000ef, 4), (unique, 0x7...` | Direct function call |
| 48 | `0x751f59` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x751f59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x751f59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x751f59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x751f59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x751f59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x751f59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x751f59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x751f59` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x751f59` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x751f65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x751f68` | **CBRANCH** | `` | `(ram, 0x75204a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x751f75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x752110, 8), (stack, 0xfffffffffffffffe, 1)` | Direct function call |
| 61 | `0x751f75` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x751f75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x751f75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x751f75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x751f75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x751f75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x751f75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x751f75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x751f75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x751f7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x751f81` | **CBRANCH** | `` | `(ram, 0x75204a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x751f8b` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x751f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 74 | `0x751f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x751f92` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x751f92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 77 | `0x751f92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x751f99` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 79 | `0x751f99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 80 | `0x751f99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x751fa0` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 82 | `0x751fa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x751fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x751fa7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 85 | `0x751fac` | **CBRANCH** | `` | `(ram, 0x751fda, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x751fb2` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 87 | `0x751fb6` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x751fbc` | **FLOAT_DIV** | `(unique, 0x1000007b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000077, 4)` | Floating-point division |
| | | | | | |
| 89 | `0x751fcb` | **CALL** | `(unique, 0x1000010f, 10)` | `(ram, 0x7edb30, 8), (unique, 0x1000007b, 4)` | Direct function call |
| 90 | `0x751fcb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x751fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000007b, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x751fcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x751fcb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x751fd0` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 95 | `0x751fd2` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 96 | `0x751fd2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 97 | `0x751fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 98 | `0x751fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x751fd8` | **BRANCH** | `` | `(ram, 0x751fe1, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x751fde` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 101 | `0x751fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 102 | `0x751fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x751fe1` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 104 | `0x751fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x751fe1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x751fe1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x751fe1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x751fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x751fe4` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 110 | `0x751fe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x751fe4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 112 | `0x751fe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x751fec` | **CBRANCH** | `` | `(ram, 0x752001, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x751fee` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 115 | `0x751fee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x751fee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x751ff1` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x751ff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x751ff1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 120 | `0x751ff1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x751ff9` | **CBRANCH** | `` | `(ram, 0x752001, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x751ffb` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 123 | `0x751ffb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 124 | `0x751ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x751fff` | **BRANCH** | `` | `(ram, 0x752005, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x752001` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 127 | `0x752001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x752001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x752010` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 130 | `0x752010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 131 | `0x752010` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x752013` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x100000d3, 4), (unique, 0x1...` | Direct function call |
| 133 | `0x752013` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x752013` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x752013` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x8d62f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x75201b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x75201d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x75201d` | **INT_2COMP** | `(unique, 0x100000b7, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 139 | `0x75201f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x752026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 141 | `0x75202c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x752034` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 143 | `0x752034` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x752034` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x75203d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x752042` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 147 | `0x752042` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x752042` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x752042` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x75204b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x752051` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |