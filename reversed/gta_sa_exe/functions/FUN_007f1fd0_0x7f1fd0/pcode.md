# P-code Listing: `FUN_007f1fd0`

> **Function:** `FUN_007f1fd0` | **Entry:** `0x7f1fd0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007f1d00` | `0x7f1d00` | — | [method.md](../FUN_007f1d00_0x7f1d00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1fd7` | **FLOAT_MULT** | `(unique, 0x10000012, 4)` | `(stack, 0xc, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x7f1fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7f1fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7f1fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7f1feb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7f1feb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7f1ff0` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7f1ff4` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7f1ff6` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000072, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x7f1ffa` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7f1ffc` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7f200d` | **CALL** | `(unique, 0x100000be, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000046, 4)` | Direct function call |
| 12 | `0x7f200d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f2014` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 14 | `0x7f2014` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 15 | `0x7f2014` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x7f201d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x7f2021` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 18 | `0x7f2025` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7f2025` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 20 | `0x7f2025` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7f2028` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7f202e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 23 | `0x7f2032` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7f2032` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 25 | `0x7f2032` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7f2035` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7f203b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 28 | `0x7f2041` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| | | | | | |
| 29 | `0x7f2045` | **CALLOTHER** | `(unique, 0x100000c8, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 30 | `0x7f2045` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f2047` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x7f204b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000012, 4)` | P-code operation |
| | | | | | |
| 33 | `0x7f204f` | **CALLOTHER** | `(unique, 0x100000d2, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 34 | `0x7f204f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f2051` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 36 | `0x7f2051` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x7f2057` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 38 | `0x7f205c` | **CALL** | `` | `(ram, 0x7f1d00, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 39 | `0x7f205c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f205c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f205c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7f2064` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7f206a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |