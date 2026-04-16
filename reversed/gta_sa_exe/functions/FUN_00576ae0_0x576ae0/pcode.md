# P-code Listing: `FUN_00576ae0`

> **Function:** `FUN_00576ae0` | **Entry:** `0x576ae0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00573680` | `0x573680` | — | [method.md](../FUN_00573680_0x573680/method.md) | No |
| `FUN_004067cc` | `0x4067cc` | — | [method.md](../FUN_004067cc_0x4067cc/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576ae9` | **CALL** | `` | `(ram, 0x573680, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x576aee` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x576af1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x576af4` | **CBRANCH** | `` | `(ram, 0x576b0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x576af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x576af7` | **CBRANCH** | `` | `(ram, 0x576b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x576afb` | **CALL** | `` | `(ram, 0x4067cc, 8)` | Direct function call |
| 7 | `0x576afb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 8 | `0x576b0f` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 9 | `0x576b0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x576b0f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x576b0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x576b16` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x576b1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x576b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x576b1c` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0x8ce02e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x576b23` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 17 | `0x576b23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x576b23` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x576b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x576b2e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x576b37` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x576b37` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0x8ce008, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x576b3d` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 24 | `0x576b42` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 25 | `0x576b42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x576b42` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x576b42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x576b4d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x576b56` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000008f, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x576b56` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x576b5d` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x8, 4), (stack, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 32 | `0x576b67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |