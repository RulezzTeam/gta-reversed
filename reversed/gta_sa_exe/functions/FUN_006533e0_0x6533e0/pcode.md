# P-code Listing: `FUN_006533e0`

> **Function:** `FUN_006533e0` | **Entry:** `0x6533e0` | **Total ops:** 70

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
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `FUN_00653160` | `0x653160` | — | [method.md](../FUN_00653160_0x653160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6533e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6533e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843406, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6533ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6533ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6533ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6533ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x653405` | **CBRANCH** | `` | `(ram, 0x6534af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x65340b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x653411` | **CBRANCH** | `` | `(ram, 0x65342f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x65341d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x65341d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x653422` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x65342c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x65342c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x653432` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 15 | `0x653432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000095, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x653432` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x653432` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x653432` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x653432` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x653440` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x653442` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x65344a` | **CBRANCH** | `` | `(ram, 0x65349a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x65344c` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x65344c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x65344c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x653451` | **FLOAT_NEG** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 27 | `0x65345c` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x65345c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x65345c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x65345f` | **FLOAT_NEG** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 31 | `0x653464` | **CALL** | `(unique, 0x100000a5, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x1000005d, 4), (unique, 0x1...` | Direct function call |
| 32 | `0x653464` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x653464` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x653464` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x653464` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x653464` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x65346e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 38 | `0x653482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x400000...` | Direct function call |
| 39 | `0x653482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x653482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x653482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x653482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x65348d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x653497` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x653497` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x65349b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6534a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6534ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x6534ac` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6534b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 51 | `0x6534b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000091, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6534b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6534b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6534b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6534b1` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6534bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x6534bf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6534c7` | **CBRANCH** | `` | `(ram, 0x65341b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6534cd` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x6534cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6534cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6534d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653160, 8), (unique, 0x17200, 4)` | Direct function call |
| 63 | `0x6534d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6534d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6534d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6534d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6534dd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x6534e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x6534e7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |