# P-code Listing: `FUN_0064e3b0`

> **Function:** `FUN_0064e3b0` | **Entry:** `0x64e3b0` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0064f240` | `0x64f240` | — | [method.md](../FUN_0064f240_0x64f240/method.md) | No |
| `FUN_0064cda0` | `0x64cda0` | — | [method.md](../FUN_0064cda0_0x64cda0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00649160` | `0x649160` | — | [method.md](../FUN_00649160_0x649160/method.md) | No |
| `FUN_0046fe60` | `0x46fe60` | — | [method.md](../FUN_0046fe60_0x46fe60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e3ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x64e3bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x64e3c1` | **CBRANCH** | `` | `(ram, 0x64e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x64e3c3` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x64e3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x64e3c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64e3c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x64e3c8` | **CBRANCH** | `` | `(ram, 0x64e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x64e3ca` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x64e3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x64e3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x64e3cd` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x64e3cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x64e3cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x64e3d4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64f240, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 15 | `0x64e3dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x64e3de` | **CBRANCH** | `` | `(ram, 0x64e3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x64e3e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64cda0, 8), (const, 0xcb, 4)` | Direct function call |
| | | | | | |
| 18 | `0x64e3ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x64e3f1` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x64e3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x64e3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x64e3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x64e3f8` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x64e3f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x64e3f8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x64e3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x64e3fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x64e3fd` | **CBRANCH** | `` | `(ram, 0x64e46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x64e3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x64e403` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x64e403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x64e403` | **CALLIND** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x64e403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| 34 | `0x64e403` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x64e406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x64e40a` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x64e40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x64e40a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x64e40a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x64e40d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x64e412` | **CBRANCH** | `` | `(ram, 0x64e46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x64e416` | **CALL** | `` | `(ram, 0x649160, 8)` | Direct function call |
| | | | | | |
| 43 | `0x64e41b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x64e41b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x64e41e` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x64e41e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x64e41e` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x10000149, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x64e41e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| 49 | `0x64e41e` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x64e421` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 51 | `0x64e424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x64e424` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x64e427` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x64e427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x64e427` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000151, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 56 | `0x64e427` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| 57 | `0x64e427` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x64e42a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x64e42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x64e42d` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x64e42d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x64e42d` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000159, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 63 | `0x64e42d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| 64 | `0x64e42d` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x64e432` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x64e436` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x64e438` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x64e43c` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x64e43e` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x64e44c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d23d70b, 4), (unique, 0x1000008c, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x64e451` | **CBRANCH** | `` | `(ram, 0x64e46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x64e465` | **CALL** | `` | `(ram, 0x46fe60, 8), (unique, 0x6600, 4), (const, 0x3f0000...` | Direct function call |
| | | | | | |
| 73 | `0x64e46a` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x64e46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x64e46a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 76 | `0x64e46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x64e46f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |