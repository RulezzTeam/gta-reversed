# P-code Listing: `FUN_005f2f00`

> **Function:** `FUN_005f2f00` | **Entry:** `0x5f2f00` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_01564c40` | `0x417730` | — | [method.md](../thunk_FUN_01564c40_0x417730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2f13` | **CALL** | `` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5f2f1c` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x5f2f1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5f2f1c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5f2f1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f2f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x5f2f20` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f2f20` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5f2f27` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5f2f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5f2f27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5f2f2a` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x5f2f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5f2f2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5f2f2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5f2f2f` | **CBRANCH** | `` | `(ram, 0x5f2f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5f2f33` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 17 | `0x5f2f38` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x5f2f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5f2f38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f2f3f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 21 | `0x5f2f44` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x5f2f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5f2f44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5f2f4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5f2f52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417730, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 26 | `0x5f2f5a` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5f2f60` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5f2f64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |