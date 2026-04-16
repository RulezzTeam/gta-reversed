# P-code Listing: `thunk_FUN_0156b6f0`

> **Function:** `thunk_FUN_0156b6f0` | **Entry:** `0x49bef0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049be70` | `0x49be70` | — | [method.md](../FUN_0049be70_0x49be70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b6f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x156b6fb` | **CBRANCH** | `` | `(ram, 0x156b730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156b6fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x156b6fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000051, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x156b6fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x156b6fd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000006d, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x156b6fd` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xa974d1, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x156b6fd` | **CAST** | `(unique, 0x1000006d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156b705` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x156b705` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000049, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x156b705` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x156b705` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x156b705` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xa974d0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x156b705` | **CAST** | `(unique, 0x1000006e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156b70f` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x156b714` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x156b714` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000061, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x156b714` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x156b714` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000006f, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x156b714` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xa974d3, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x156b714` | **CAST** | `(unique, 0x1000006f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x156b71c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x156b71c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 23 | `0x156b71c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x156b71c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000070, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x156b71c` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xa974d2, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x156b71c` | **CAST** | `(unique, 0x10000070, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156b726` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 28 | `0x156b72f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x156b730` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x156b730` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000055, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x156b730` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x156b730` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000069, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x156b730` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xa974d1, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x156b730` | **CAST** | `(unique, 0x10000069, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x156b738` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x156b738` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x156b738` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x156b738` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000006a, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x156b738` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xa974d0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x156b738` | **CAST** | `(unique, 0x1000006a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x156b740` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 42 | `0x156b744` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 43 | `0x156b749` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x156b749` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000065, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x156b749` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 46 | `0x156b749` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 1)` | Sign-extend integer to a larger bit-width |
| 47 | `0x156b749` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xa974d3, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x156b749` | **CAST** | `(unique, 0x1000006b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156b751` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x156b751` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x156b751` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x156b751` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000006c, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x156b751` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xa974d2, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x156b751` | **CAST** | `(unique, 0x1000006c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156b759` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 56 | `0x156b75d` | **CALL** | `` | `(ram, 0x49be70, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 57 | `0x156b766` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |