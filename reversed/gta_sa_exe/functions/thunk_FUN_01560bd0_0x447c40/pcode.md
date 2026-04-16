# P-code Listing: `thunk_FUN_01560bd0`

> **Function:** `thunk_FUN_01560bd0` | **Entry:** `0x447c40` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1560bd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1560bd6` | **CBRANCH** | `` | `(ram, 0x1560bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1560bd8` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x1560bdd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x1560be3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x1560be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x1560be3` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x96c088, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1560be3` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1560be9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x1560beb` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x1560bf0` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x1560bf6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x1560bf6` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x96c088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1560bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x1560bfd` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1560bff` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 16 | `0x1560c04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x1560c04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x1560c04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 19 | `0x1560c04` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1560c0b` | **CBRANCH** | `` | `(ram, 0x1560c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1560c0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 22 | `0x1560c0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x1560c0d` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1560c15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |