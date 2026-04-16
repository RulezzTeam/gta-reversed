# P-code Listing: `FUN_006eb690`

> **Function:** `FUN_006eb690` | **Entry:** `0x6eb690` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_006e81e0` | `0x6e81e0` | — | [method.md](../FUN_006e81e0_0x6e81e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb6a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6eb6ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6eb6b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 3 | `0x6eb6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6eb6b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x6eb6bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6eb6be` | **CBRANCH** | `` | `(ram, 0x6eb6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6eb6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6eb6c6` | **CBRANCH** | `` | `(ram, 0x6eb6ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6eb6c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x6eb6ca` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x6eb6d9` | **CBRANCH** | `` | `(ram, 0x6eb6ea, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6eb6d9` | **FLOAT_LESS** | `(unique, 0x10000083, 1)` | `(const, 0x40400000, 4), (unique, 0x1000003a, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x6eb6db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x6eb6e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6eb6e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6eb6e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x6eb6e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x6eb6fc` | **CALL** | `` | `(ram, 0x6e81e0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 19 | `0x6eb706` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6eb70c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |