# P-code Listing: `FUN_00773d4f`

> **Function:** `FUN_00773d4f` | **Entry:** `0x773d4f` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773d5a` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x773d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x773d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x773d61` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x773d61` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x773d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x773d61` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x773d64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x773d6e` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x773d6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x773d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x773d71` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x773d71` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x773d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x773d71` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x773d77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x773d7c` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 17 | `0x773d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x773d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x773d7f` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 20 | `0x773d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x773d7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x773d82` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 23 | `0x773d84` | **CBRANCH** | `` | `(ram, 0x773d8b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x773d8b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 25 | `0x773d8b` | **CBRANCH** | `` | `(ram, 0x773d92, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x773d92` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x773d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x773d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x773d95` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 30 | `0x773d95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x773d95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x773d98` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x773d98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x773d9a` | **CBRANCH** | `` | `(ram, 0x773d86, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x773d9c` | **CBRANCH** | `` | `(ram, 0x773d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x773d9e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x773da1` | **CBRANCH** | `` | `(ram, 0x773d86, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 38 | `0x773da1` | **INT_LESSEQUAL** | `(unique, 0x10000044, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 39 | `0x773da3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x773da7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 41 | `0x773da7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4)` | Direct copy/assignment of a value |
| 42 | `0x773da7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x773da7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x773dab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x773dab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x773dab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x773dab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |