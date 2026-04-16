# P-code Listing: `FUN_0065a110`

> **Function:** `FUN_0065a110` | **Entry:** `0x65a110` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006592a0` | `0x6592a0` | — | [method.md](../FUN_006592a0_0x6592a0/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `FUN_0061abe0` | `0x61abe0` | — | [method.md](../FUN_0061abe0_0x61abe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65a116` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x65a118` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843e76, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x65a11d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x65a11d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x65a11d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x65a12f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x65a135` | **CBRANCH** | `` | `(ram, 0x65a1af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x65a137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x65a13d` | **CBRANCH** | `` | `(ram, 0x65a15c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x65a149` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x65a149` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x65a14d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x65a159` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x65a159` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x65a15e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 15 | `0x65a15e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009b, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x65a15e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x65a15e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x65a15e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x65a15e` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x65a16c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x65a16e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x65a176` | **CBRANCH** | `` | `(ram, 0x65a147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x65a187` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x65a188` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x65a18c` | **CALL** | `(unique, 0x100000a3, 10)` | `(ram, 0x6592a0, 8), (stack, 0x8, 4)` | Direct function call |
| 26 | `0x65a18c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x65a18c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x65a18c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x65a18c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65a18c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x65a18c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65a18c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x65a194` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 34 | `0x65a197` | **CALL** | `(unique, 0x100000ad, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (stack, 0xffffff...` | Direct function call |
| 35 | `0x65a197` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x65a197` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x65a197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x65a197` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x65a197` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x65a1a0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x65a1ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x65a1ac` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x65a1b1` | **CALL** | `(unique, 0x1000009f, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 44 | `0x65a1b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000097, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x65a1b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x65a1b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x65a1b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x65a1b1` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 49 | `0x65a1b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x65a1bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x65a1c1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x65a1c9` | **CBRANCH** | `` | `(ram, 0x65a147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x65a1e5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x65a1f3` | **CALL** | `` | `(ram, 0x61abe0, 8), (const, 0x0, 4), (const, 0x8e, 4), (c...` | Direct function call |
| 55 | `0x65a1f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x65a1f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x65a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x65a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x65a1f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x65a1f3` | **COPY** | `(unique, 0x1000008b, 4)` | `(const, 0x85a2c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x65a1fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000008...` | Store value to memory address |
| 62 | `0x65a1fc` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x85a29c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x65a203` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x65a205` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x65a210` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x65a210` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |