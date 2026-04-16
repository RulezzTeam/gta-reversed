# P-code Listing: `FUN_005e3b60`

> **Function:** `FUN_005e3b60` | **Entry:** `0x5e3b60` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743cd0` | `0x743cd0` | — | [method.md](../FUN_00743cd0_0x743cd0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3b69` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x15, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x5e3b69` | **CBRANCH** | `` | `(ram, 0x5e3c03, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e3b72` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 3 | `0x5e3b72` | **CBRANCH** | `` | `(ram, 0x5e3c03, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5e3b78` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 5 | `0x5e3b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5e3b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e3b7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5e3b80` | **CBRANCH** | `` | `(ram, 0x5e3b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5e3b82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5e3b85` | **CBRANCH** | `` | `(ram, 0x5e3be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e3b88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743cd0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5e3b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 13 | `0x5e3b97` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 14 | `0x5e3b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5e3b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5e3b9f` | **CALL** | `(unique, 0x10000084, 10)` | `(ram, 0x558e40, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x5e3b9f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000084, 10)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e3ba4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 19 | `0x5e3bab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| 20 | `0x5e3bab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| | | | | | |
| 21 | `0x5e3baf` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5e3bb2` | **CBRANCH** | `` | `(ram, 0x5e3bbb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5e3bb5` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5e3bb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 25 | `0x5e3bbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 26 | `0x5e3bc3` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 27 | `0x5e3bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5e3bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5e3bcb` | **CALL** | `(unique, 0x10000092, 10)` | `(ram, 0x558e40, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x5e3bcb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000092, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e3bd0` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 32 | `0x5e3bd7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| 33 | `0x5e3bd7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x5e3bdb` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5e3bde` | **CBRANCH** | `` | `(ram, 0x5e3c03, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5e3be1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5e3be4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 38 | `0x5e3be7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5e3bea` | **CBRANCH** | `` | `(ram, 0x5e3bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5e3bec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5e3bef` | **CBRANCH** | `` | `(ram, 0x5e3bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5e3bf2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5e3bf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 44 | `0x5e3bf8` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x72c, 4)` | Integer addition |
| 45 | `0x5e3bf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x5e3bf8` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| 47 | `0x5e3bf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5e3c00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 49 | `0x5e3c04` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5e3c07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |