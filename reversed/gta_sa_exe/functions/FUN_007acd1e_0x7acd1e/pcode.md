# P-code Listing: `FUN_007acd1e`

> **Function:** `FUN_007acd1e` | **Entry:** `0x7acd1e` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x64, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7acd2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x7acd2a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 2 | `0x7acd2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 3 | `0x7acd2c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4 | `0x7acd2c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x7acd2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7acd2e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7 | `0x7acd2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7acd31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7acd31` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 10 | `0x7acd31` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 11 | `0x7acd31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7acd34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7acd34` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 14 | `0x7acd34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7acd37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7acd37` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 17 | `0x7acd37` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 18 | `0x7acd37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7acd3c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 20 | `0x7acd3e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x7acd40` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 22 | `0x7acd46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7acd48` | **CBRANCH** | `` | `(ram, 0x7acd59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7acd4a` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7acd4c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x7acd4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7acd4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7acd51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7acd51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7acd54` | **BRANCH** | `` | `(ram, 0x7acde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7acd59` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 32 | `0x7acd5b` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (unique, 0xb8700, 10)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x7acd5d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 34 | `0x7acd63` | **FLOAT_ABS** | `(register, 0x0, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 35 | `0x7acd6d` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000c1, 4), (const, 0x3727c5ad, 4)` | Unsigned integer less-than (<) |
| 36 | `0x7acd6d` | **CBRANCH** | `` | `(ram, 0x7acd85, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7acd6d` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7acd6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7acd71` | **CBRANCH** | `` | `(ram, 0x7acde0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7acd73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7acd75` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 42 | `0x7acd77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7acd77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7acd7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x7acd7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7acd7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7acd7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7acd80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x7acd80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7acd83` | **BRANCH** | `` | `(ram, 0x7acde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x7acd8a` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100000c5, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7acd8a` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7acd8d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000c9, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 54 | `0x7acd8d` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7acd92` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xff8, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x7acd98` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f000000, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x7acda3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x7acda3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 59 | `0x7acda3` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x100000d1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x7acda3` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x8dd0e0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7acda3` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 62 | `0x7acda3` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7acdae` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xbeffffff, 4), (unique, 0x100000d5, 4)` | Integer subtraction |
| 64 | `0x7acdae` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7acdb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 66 | `0x7acdb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 67 | `0x7acdb1` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 68 | `0x7acdb1` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x8dd0e4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7acdb1` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7acdb7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x7acdb9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff800000, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x7acdc1` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| 73 | `0x7acdc1` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7acdc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x7acdc6` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x7acdc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7acdc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7acdcb` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7acdcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7acdcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7acdd0` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x7acdd4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000002c, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0x7acdd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 84 | `0x7acdd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7acdd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 86 | `0x7acdd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7acdde` | **BRANCH** | `` | `(ram, 0x7acde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x7acde0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7acde5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |