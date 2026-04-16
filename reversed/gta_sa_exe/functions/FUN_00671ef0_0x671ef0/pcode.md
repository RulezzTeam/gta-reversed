# P-code Listing: `FUN_00671ef0`

> **Function:** `FUN_00671ef0` | **Entry:** `0x671ef0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004509a0` | `0x4509a0` | — | [method.md](../FUN_004509a0_0x4509a0/method.md) | No |
| `FUN_005fff20` | `0x5fff20` | — | [method.md](../FUN_005fff20_0x5fff20/method.md) | No |
| `FUN_0066f4c0` | `0x66f4c0` | — | [method.md](../FUN_0066f4c0_0x66f4c0/method.md) | No |
| `FUN_005ffee0` | `0x5ffee0` | — | [method.md](../FUN_005ffee0_0x5ffee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x671efa` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x671efa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x671efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x671f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x671f0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x671f13` | **CALL** | `(unique, 0x100000e5, 4)` | `(ram, 0x4509a0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 6 | `0x671f13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x671f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x671f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x671f1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x671f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x671f1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x671f28` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x671f2e` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x671f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x671f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x671f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x671f3f` | **CBRANCH** | `` | `(ram, 0x671f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x671f41` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x671f41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x671f44` | **BRANCH** | `` | `(ram, 0x671f49, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x671f46` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x671f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x671f49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x671f4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x671f4d` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x671f53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x671f53` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x671f53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x671f58` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x671f5c` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x671f5e` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000079, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x671f6c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41100000, 4), (unique, 0x1000005d, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x671f77` | **CBRANCH** | `` | `(ram, 0x671fbd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x671f85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fff20, 8)` | Direct function call |
| 35 | `0x671f85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x671f85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x671f85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000039, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x671f8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x671f92` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x66f4c0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 40 | `0x671f92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x671f92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x671f92` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x671f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x671f99` | **CBRANCH** | `` | `(ram, 0x671fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x671fa7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ffee0, 8)` | Direct function call |
| 46 | `0x671fa7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x671fa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x671fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x671fad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x671fb4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x66f4c0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 51 | `0x671fb4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x671fb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x671fb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x671fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x671fbb` | **CBRANCH** | `` | `(ram, 0x671fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x671fbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x671fbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x671fc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x671fc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x671fc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x671fce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |