# P-code Listing: `FUN_00572400`

> **Function:** `FUN_00572400` | **Entry:** `0x572400` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572360` | `0x572360` | — | [method.md](../FUN_00572360_0x572360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572407` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572360, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x57240f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x572411` | **CBRANCH** | `` | `(ram, 0x57242a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x572417` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x572419` | **CBRANCH** | `` | `(ram, 0x57241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57241b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x57241d` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x57241d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x57241d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x57241d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x572421` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x572424` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x572424` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x572429` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x57242e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x572430` | **CBRANCH** | `` | `(ram, 0x572438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x572432` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000024, 4)` | Store value to memory address |
| 17 | `0x572432` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x572432` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x572438` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x57243d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |