# P-code Listing: `FUN_005fddb0`

> **Function:** `FUN_005fddb0` | **Entry:** `0x5fddb0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fddb6` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x5fddb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fddb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fddbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5fddc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5fddc8` | **FLOAT_MULT** | `(unique, 0x1000001a, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x5fdde0` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 7 | `0x5fdde0` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5fdde5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5fdde5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5fdded` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x5fddfd` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 12 | `0x5fddfd` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5fde02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x5fde04` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 15 | `0x5fde04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5fde04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5fde0e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x5fde15` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 19 | `0x5fde15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 20 | `0x5fde15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5fde1c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |