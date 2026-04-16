# P-code Listing: `FUN_00591bd0`

> **Function:** `FUN_00591bd0` | **Entry:** `0x591bd0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591bd1` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x591bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x591bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x591bd4` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x591bd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x591bd4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x591bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x591bdc` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 8 | `0x591be2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 9 | `0x591be6` | **INT2FLOAT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000071, 4)` | P-code operation |
| 10 | `0x591be6` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x591bee` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000031, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x591bf4` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x591bf8` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x591bfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000025, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x591c00` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x591c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x591c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x591c03` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 19 | `0x591c03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x591c03` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x591c03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x591c07` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x591c0d` | **INT2FLOAT** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000007d, 4)` | P-code operation |
| 24 | `0x591c0d` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x591c11` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x1000004d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x591c17` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x591c1b` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x591c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x591c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x591c24` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x591c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x591c24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x591c27` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x591c27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x591c27` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x591c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x591c2b` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 38 | `0x591c31` | **INT2FLOAT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000089, 4)` | P-code operation |
| 39 | `0x591c31` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x591c35` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000059, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x591c3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x591c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x591c3e` | **CALL** | `` | `(ram, 0x7edd90, 8), (stack, 0xc, 4), (stack, 0xc, 4), (co...` | Direct function call |
| | | | | | |
| 44 | `0x591c46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |