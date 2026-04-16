# P-code Listing: `FUN_006afa20`

> **Function:** `FUN_006afa20` | **Entry:** `0x6afa20` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| float[4] | float[4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afa20` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6afa22` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848108, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6afa2d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6afa2d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6afa3b` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x68c, 4)` | Integer addition |
| 5 | `0x6afa3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6afa3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6afa41` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x5d4, 4)` | Integer addition |
| 8 | `0x6afa41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6afa41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6afa47` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 11 | `0x6afa51` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x5dc, 4)` | Integer addition |
| 12 | `0x6afa51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x6afa51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000090, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6afa51` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x6afa51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6afa57` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x6afa57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6afa57` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6afa57` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6afa57` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6afa57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6afa57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6afa57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6afa57` | **COPY** | `(unique, 0x1000008c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6afa5c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x5dc, 4)` | Integer addition |
| 26 | `0x6afa5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x6afa5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6afa6e` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6afa72` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x5da, 4)` | Integer addition |
| 30 | `0x6afa72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x6afa72` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6afa72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6afa79` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6afa81` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6afa89` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6afa91` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6afa95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 38 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6afa95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6afa95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6afa95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6afa95` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6afa95` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000080, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6afaa1` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6afab0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6afab8` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 53 | `0x6afab8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6afab8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6afab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6afab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6afab8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x6afac5` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 67 | `0x6afad1` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 68 | `0x6afadd` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 69 | `0x6afae5` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 70 | `0x6afae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000004c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000058, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6afae5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000064, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6afae5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6afae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6afae5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x6afaee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x6afaf6` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 85 | `0x6afaf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6afaf6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6afaf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6afaf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6afaf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x6afb00` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x6afb0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x6afb0a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |