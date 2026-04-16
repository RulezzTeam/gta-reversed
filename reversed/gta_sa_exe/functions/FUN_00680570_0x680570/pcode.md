# P-code Listing: `FUN_00680570`

> **Function:** `FUN_00680570` | **Entry:** `0x680570` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040103c` | `0x67fd30` | — | [method.md](../thunk_FUN_0040103c_0x67fd30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680570` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x680573` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 2 | `0x68057b` | **CALLOTHER** | `(unique, 0x10000057, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x68057b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000057, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x68057d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x680583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x680583` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x680586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x680586` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x68059c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6805a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x6805aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6805b0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 13 | `0x6805b0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6805b6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 15 | `0x6805b6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x6805ba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 17 | `0x6805be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 18 | `0x6805c2` | **CALLOTHER** | `(unique, 0x10000061, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 19 | `0x6805c2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000061, 10)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6805c4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 21 | `0x6805c4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x6805ca` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 23 | `0x6805ca` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 24 | `0x6805ce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 25 | `0x6805d8` | **FLOAT_ADD** | `(unique, 0x10000033, 4)` | `(ram, 0xc18f78, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x6805e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67fd30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 27 | `0x6805e0` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6805e0` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6805e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6805e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6805e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6805e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6805e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000033, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6805e5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6805e5` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 36 | `0x6805e7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x6805e7` | **INT_RIGHT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000006b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x6805e7` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6805e9` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 40 | `0x6805e9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x6805ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x6805ee` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 43 | `0x6805ee` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |