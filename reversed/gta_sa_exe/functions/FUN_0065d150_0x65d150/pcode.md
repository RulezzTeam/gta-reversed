# P-code Listing: `FUN_0065d150`

> **Function:** `FUN_0065d150` | **Entry:** `0x65d150` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0065b820` | `0x65b820` | — | [method.md](../FUN_0065b820_0x65b820/method.md) | No |
| `FUN_0065b460` | `0x65b460` | — | [method.md](../FUN_0065b460_0x65b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65d153` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x65d153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65d153` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65d156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x65d15b` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x65d15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x65d15b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x65d15b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x65d15e` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x65d15e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x65d15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x65d161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x65d163` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x65d163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x65d163` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x65d163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x65d166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x65d16b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x385, 4)` | Signed integer less-than (<) |
| 18 | `0x65d16b` | **CBRANCH** | `` | `(ram, 0x65d219, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x65d171` | **CBRANCH** | `` | `(ram, 0x65d1b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x65d173` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x65d178` | **CBRANCH** | `` | `(ram, 0x65d1a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x65d17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2ca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x65d17f` | **CBRANCH** | `` | `(ram, 0x65d231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x65d18c` | **CALL** | `` | `(ram, 0x65b820, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 25 | `0x65d198` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b460, 8), (const, 0x384, 4)` | Direct function call |
| | | | | | |
| 26 | `0x65d19f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x65d1a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b460, 8), (const, 0x516, 4)` | Direct function call |
| | | | | | |
| 28 | `0x65d1b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x65d1ba` | **CALL** | `` | `(ram, 0x65b820, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x65d1bf` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x65d1bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x65d1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x65d1c2` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x65d1c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x65d1c2` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x65d1c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x65d1c7` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x65d1c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x65d1c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x65d1ca` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x65d1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x65d1ca` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 43 | `0x65d1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x65d1cd` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x65d1cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x65d1cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x65d1d0` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x65d1d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x65d1d0` | **FLOAT_SUB** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x65d1d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x65d1d3` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 52 | `0x65d1d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x65d1d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x65d1d8` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x65d1dc` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x65d1de` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000d9, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x65d1e2` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x65d1e4` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000d1, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x65d1e8` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x65d1ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a1, 4), (unique, 0x10000095, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x65d1f9` | **CBRANCH** | `` | `(ram, 0x65d20a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x65d200` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b460, 8), (const, 0x387, 4)` | Direct function call |
| | | | | | |
| 63 | `0x65d207` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x65d20f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b460, 8), (const, 0x384, 4)` | Direct function call |
| | | | | | |
| 65 | `0x65d216` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x65d219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x65d21e` | **CBRANCH** | `` | `(ram, 0x65d231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x65d227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b460, 8), (const, 0xf4, 4)` | Direct function call |
| | | | | | |
| 69 | `0x65d22e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x65d231` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x65d235` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |