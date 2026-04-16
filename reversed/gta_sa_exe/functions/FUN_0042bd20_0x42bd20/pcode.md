# P-code Listing: `FUN_0042bd20`

> **Function:** `FUN_0042bd20` | **Entry:** `0x42bd20` | **Total ops:** 490

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044d890` | `0x44d890` | — | [method.md](../FUN_0044d890_0x44d890/method.md) | No |
| `FUN_0044d8c0` | `0x44d8c0` | — | [method.md](../FUN_0044d8c0_0x44d8c0/method.md) | No |
| `FUN_0044d8f0` | `0x44d8f0` | — | [method.md](../FUN_0044d8f0_0x44d8f0/method.md) | No |
| `FUN_0044d910` | `0x44d910` | — | [method.md](../FUN_0044d910_0x44d910/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| short | short | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42bd34` | **SUBPIECE** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x42bd34` | **PIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff76, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2 | `0x42bd39` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 2)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x42bd39` | **PIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff7a, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x42bd3e` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x42bd3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x42bd3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x42bd41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x42bd45` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x42bd4d` | **CBRANCH** | `` | `(ram, 0x42bd54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x42bd4f` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x42bd4f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x42bd52` | **BRANCH** | `` | `(ram, 0x42bd57, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x42bd54` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x42bd54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x42bd57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 16 | `0x42bd57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x42bd5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x44d890, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x42bd5f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x42bd5f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x42bd5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x42bd66` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x42bd66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x42bd66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x42bd69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x42bd6b` | **CBRANCH** | `` | `(ram, 0x42bd72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x42bd6d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 27 | `0x42bd70` | **BRANCH** | `` | `(ram, 0x42bd75, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x42bd72` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 29 | `0x42bd75` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x42bd75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x42bd75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x42bd75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42bd7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x44d8c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x42bd7e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x42bd7e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x42bd7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x42bd85` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x42bd85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x42bd85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x42bd88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x42bd8a` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x42bd8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x42bd8d` | **CBRANCH** | `` | `(ram, 0x42bd92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x42bd8f` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x42bd8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42bd92` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x42bd98` | **CALL** | `(unique, 0x100003e0, 10)` | `(ram, 0x44d8f0, 8), (register, 0x0, 4)` | Direct function call |
| 48 | `0x42bd98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x42bd98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x42bd98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x42bd98` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x42bd9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 53 | `0x42bd9d` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 54 | `0x42bd9d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x42bda0` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x42bda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x42bda0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42bda3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x42bda5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 60 | `0x42bda9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 61 | `0x42bdac` | **CBRANCH** | `` | `(ram, 0x42bdb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x42bdae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 63 | `0x42bdb1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x42bdb7` | **CALL** | `(unique, 0x100003ee, 10)` | `(ram, 0x44d910, 8), (register, 0x0, 4)` | Direct function call |
| 65 | `0x42bdb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x42bdb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x42bdb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x42bdb7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x42bdbc` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x42bdbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x42bdbc` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 72 | `0x42bdbc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 73 | `0x42bdbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42bdc5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x42bdda` | **CBRANCH** | `` | `(ram, 0x42bddf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x42bdda` | **COPY** | `(unique, 0x10000398, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x42bddc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 78 | `0x42bddf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x43480000, 4)` | P-code operation |
| 79 | `0x42bddf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 80 | `0x42bddf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000398, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x42bdea` | **CBRANCH** | `` | `(ram, 0x42bdef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x42bdea` | **COPY** | `(unique, 0x10000394, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x42bdec` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 84 | `0x42bdef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000394, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x42bdfb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44098000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x42bdfe` | **CBRANCH** | `` | `(ram, 0x42be05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x42be00` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x42be05` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x44098000, 4)` | P-code operation |
| 89 | `0x42be05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x42be0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 91 | `0x42be10` | **CBRANCH** | `` | `(ram, 0x42be17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x42be12` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x42be17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x42be19` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100003fc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 95 | `0x42be19` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x42be1b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x42be1e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 98 | `0x42be1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x42be23` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 100 | `0x42be23` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x42be25` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x42be28` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 103 | `0x42be29` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x42be3c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7, 4), (unique, 0x10000404, 4)` | Signed integer less-than (<) |
| 105 | `0x42be3c` | **CBRANCH** | `` | `(ram, 0x42be42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x42be3c` | **CAST** | `(unique, 0x10000404, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x42be3e` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x42be42` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x42be46` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7, 4), (unique, 0x10000408, 4)` | Signed integer less-than (<) |
| 110 | `0x42be46` | **CBRANCH** | `` | `(ram, 0x42be4c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x42be46` | **CAST** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x42be48` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x42be4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x42be56` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000040c, 4), (unique, 0x10000410, 4)` | Signed integer less-than (<) |
| 115 | `0x42be56` | **CBRANCH** | `` | `(ram, 0x42c226, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 116 | `0x42be56` | **COPY** | `(unique, 0x100003bc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 117 | `0x42be56` | **CAST** | `(unique, 0x1000040c, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 118 | `0x42be56` | **CAST** | `(unique, 0x10000410, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x42be60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x42be60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100003bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x42be60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x42be66` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000414, 4), (unique, 0x10000418, 4)` | Signed integer less-than-or-equal (<=) |
| 129 | `0x42be66` | **CBRANCH** | `` | `(ram, 0x42c1f0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x42be66` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 131 | `0x42be66` | **CAST** | `(unique, 0x10000418, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x42be6c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 133 | `0x42be6c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 134 | `0x42be6f` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 135 | `0x42be71` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x42be78` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 137 | `0x42be85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035e, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x42be85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041c, 4)` | Load value from memory address |
| 139 | `0x42be85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x42be85` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x42be85` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x42be85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x42be85` | **PTRSUB** | `(unique, 0x1000035e, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x42be85` | **CAST** | `(unique, 0x1000041c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x42be8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x42be8f` | **CBRANCH** | `` | `(ram, 0x42c1cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x42be8f` | **COPY** | `(unique, 0x1000039c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x42be95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036e, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x42be95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000420, 4)` | Load value from memory address |
| 157 | `0x42be95` | **PTRSUB** | `(unique, 0x1000036e, 4)` | `(const, 0x0, 4), (const, 0x970114, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x42be95` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x42be9b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x42be9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 161 | `0x42be9f` | **CBRANCH** | `` | `(ram, 0x42c1cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x42be9f` | **COPY** | `(unique, 0x100003a0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x42bea5` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x42bea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x42bea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x42bea8` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x42beb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000362, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x42beb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000428, 4)` | Load value from memory address |
| 169 | `0x42beb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x42beb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x42beb0` | **PTRSUB** | `(unique, 0x10000362, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x42beb0` | **CAST** | `(unique, 0x10000428, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x42beb6` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | Integer addition |
| | | | | | |
| 182 | `0x42beba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x42bebc` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 184 | `0x42bebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x42bebf` | **CBRANCH** | `` | `(ram, 0x42bec4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x42bec1` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x42bec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x42bec4` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 189 | `0x42bec4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x42bec4` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x42bec4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x42bec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x42becc` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 194 | `0x42becc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x42becc` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x42becc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x42bed0` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 198 | `0x42bed8` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000b6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x42bede` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 200 | `0x42bede` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x42bede` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x42bede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x42bee2` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 204 | `0x42beea` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x1000014a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x42bef0` | **INT2FLOAT** | `(unique, 0x10000156, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 206 | `0x42bef4` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000156, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x42bf03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 208 | `0x42bf03` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000009a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x42bf0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x42bf0c` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000be, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 211 | `0x42bf0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x42bf16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x42bf16` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000152, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 214 | `0x42bf16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x42bf1b` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000012e, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x42bf1f` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x42bf21` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x42bf2a` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x42bf31` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000116, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| | | | | | |
| 220 | `0x42bf33` | **FLOAT_SQRT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fa, 4)` | Floating-point square root |
| | | | | | |
| 221 | `0x42bf39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| | | | | | |
| 222 | `0x42bf44` | **CBRANCH** | `` | `(ram, 0x42c1a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x42bf4c` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 224 | `0x42bf4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x42bf4c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x42bf4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x42bf4f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x42bf54` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 229 | `0x42bf54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x42bf54` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 231 | `0x42bf5b` | **CBRANCH** | `` | `(ram, 0x42c1a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x42bf61` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 233 | `0x42bf61` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x42bf61` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x42bf61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x42bf61` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ae, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000152, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x42bf61` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x42bf61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x42bf65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x42bf65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000448, 4)` | Load value from memory address |
| 249 | `0x42bf65` | **PTRSUB** | `(unique, 0x1000036a, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x42bf65` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x42bf6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 252 | `0x42bf6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 253 | `0x42bf6d` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 254 | `0x42bf6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 255 | `0x42bf6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x42bf70` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x42bf73` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x42bf73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000366, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 259 | `0x42bf73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000450, 4)` | Load value from memory address |
| 260 | `0x42bf73` | **PTRSUB** | `(unique, 0x10000366, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x42bf73` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x42bf7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x42bf80` | **CBRANCH** | `` | `(ram, 0x42c191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 264 | `0x42bf80` | **COPY** | `(unique, 0x100003a8, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 265 | `0x42bf80` | **COPY** | `(unique, 0x100003b0, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x42bf86` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 267 | `0x42bf86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x42bf86` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 269 | `0x42bf86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x42bf8c` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 271 | `0x42bf8f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 272 | `0x42bf96` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 273 | `0x42bf96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x42bf96` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x42bf96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x42bf9a` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 277 | `0x42bf9e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 278 | `0x42bfa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x42bfa2` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x42bfa8` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 281 | `0x42bfa8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x42bfa8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 283 | `0x42bfa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x42bfb4` | **INT2FLOAT** | `(unique, 0x10000177, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 285 | `0x42bfbc` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x10000177, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x42bfc6` | **INT2FLOAT** | `(unique, 0x10000183, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 287 | `0x42bfca` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000183, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x42bfd4` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 289 | `0x42bfd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x42bfd4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 291 | `0x42bfd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x42bfd8` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 293 | `0x42bfd8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x42bfd8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 295 | `0x42bfd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x42bfe0` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 297 | `0x42bfe0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x42bfe0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 299 | `0x42bfe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x42bfe4` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 301 | `0x42bfec` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x100001af, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x42bff2` | **INT2FLOAT** | `(unique, 0x100001c3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 303 | `0x42bffa` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001c3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x42c000` | **INT2FLOAT** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 305 | `0x42c004` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001cf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x42c016` | **CBRANCH** | `` | `(ram, 0x42c01d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x42c018` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 308 | `0x42c018` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x42c01b` | **BRANCH** | `` | `(ram, 0x42c027, 1)` | Unconditional jump to target address |
| | | | | | |
| 310 | `0x42c024` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x42c024` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x42c027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 313 | `0x42c027` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x42c02d` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x1000017f, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x42c037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x42c037` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x42c03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x42c03e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x42c049` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000018b, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x42c04f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x42c054` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x42c061` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x42c065` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x10000474, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 324 | `0x42c065` | **CAST** | `(unique, 0x10000474, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x42c070` | **CALL** | `(unique, 0x10000478, 10)` | `(ram, 0x417610, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 326 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001eb, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000167, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000173, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001d7, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001cb, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001b7, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001a7, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42c070` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42c070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x42c070` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x42c070` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000478, 10)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x42c075` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 343 | `0x42c075` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x42c075` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x42c075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x42c079` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 347 | `0x42c07d` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 348 | `0x42c07d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x42c07d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 350 | `0x42c07d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x42c081` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 352 | `0x42c081` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x42c081` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 354 | `0x42c081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x42c089` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 356 | `0x42c089` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x42c089` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 358 | `0x42c089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x42c08d` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 360 | `0x42c095` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000243, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 361 | `0x42c09b` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 362 | `0x42c09b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x42c09b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 364 | `0x42c09b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x42c09f` | **INT2FLOAT** | `(unique, 0x1000027b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 366 | `0x42c0a7` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x1000027b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x42c0ad` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 368 | `0x42c0ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x42c0ad` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x42c0ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x42c0b4` | **INT2FLOAT** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 372 | `0x42c0c0` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000287, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x42c0cd` | **INT2FLOAT** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 374 | `0x42c0d5` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x1000023f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x42c0db` | **INT2FLOAT** | `(unique, 0x10000293, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 376 | `0x42c0e3` | **FLOAT_MULT** | `(unique, 0x1000028f, 4)` | `(unique, 0x10000293, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x42c0f0` | **INT2FLOAT** | `(unique, 0x1000029f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 378 | `0x42c0f4` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x1000029f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x42c101` | **FLOAT_SUB** | `(unique, 0x10000223, 4)` | `(unique, 0x10000237, 4), (unique, 0x100001ff, 4)` | Floating-point subtraction |
| | | | | | |
| 380 | `0x42c10e` | **FLOAT_SUB** | `(unique, 0x10000273, 4)` | `(unique, 0x1000028f, 4), (unique, 0x1000024b, 4)` | Floating-point subtraction |
| | | | | | |
| 381 | `0x42c11f` | **FLOAT_SUB** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000029b, 4), (unique, 0x10000283, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x42c12a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 383 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000028f, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000029b, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x42c12a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x42c12a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x42c12a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000283, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x42c13a` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 399 | `0x42c13a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x42c13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x42c13d` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 402 | `0x42c13d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x42c13d` | **FLOAT_MULT** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002a7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 404 | `0x42c13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x42c144` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 406 | `0x42c144` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x42c144` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0x10000273, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 408 | `0x42c144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x42c147` | **FLOAT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002fb, 4), (unique, 0x100002b7, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x42c14d` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 411 | `0x42c14d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x42c14d` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0x10000223, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 413 | `0x42c14d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x42c150` | **FLOAT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002bf, 4)` | Floating-point addition |
| | | | | | |
| 415 | `0x42c152` | **FLOAT_SUB** | `(unique, 0x100002d3, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002cb, 4)` | Floating-point subtraction |
| | | | | | |
| 416 | `0x42c158` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002d3, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x42c15e` | **FLOAT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x100002d7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x42c162` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002db, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| | | | | | |
| 419 | `0x42c16b` | **CBRANCH** | `` | `(ram, 0x42c18b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x42c176` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 421 | `0x42c180` | **SUBPIECE** | `(unique, 0x10000356, 2)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 422 | `0x42c180` | **PIECE** | `(unique, 0x1000035a, 4)` | `(stack, 0xffffffffffffff80, 2), (unique, 0x10000356, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 423 | `0x42c189` | **BRANCH** | `` | `(ram, 0x42c18d, 1)` | Unconditional jump to target address |
| 424 | `0x42c189` | **COPY** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 425 | `0x42c189` | **COPY** | `(unique, 0x100003b4, 4)` | `(unique, 0x100002db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x42c191` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000035a, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003ac, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100003b0, 4), (unique, 0x100003b4, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x42c191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x42c195` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 437 | `0x42c198` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x100004aa, 4)` | Signed integer less-than (<) |
| 438 | `0x42c198` | **CBRANCH** | `` | `(ram, 0x42bf61, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 439 | `0x42c198` | **CAST** | `(unique, 0x100004aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x42c1a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x42c1a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x42c1ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000372, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 449 | `0x42c1ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004ae, 4)` | Load value from memory address |
| 450 | `0x42c1ad` | **PTRSUB** | `(unique, 0x10000372, 4)` | `(const, 0x0, 4), (const, 0x970114, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x42c1ad` | **CAST** | `(unique, 0x100004ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x42c1b3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 453 | `0x42c1b4` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 454 | `0x42c1c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 455 | `0x42c1c1` | **CBRANCH** | `` | `(ram, 0x42beb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 456 | `0x42c1c1` | **COPY** | `(unique, 0x100003a4, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x42c1cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000039c, 4), (unique, 0x100003a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x42c1cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x42c1d3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 466 | `0x42c1d6` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 467 | `0x42c1d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 468 | `0x42c1d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x42c1e6` | **CBRANCH** | `` | `(ram, 0x42be85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x42c1f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x42c1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x42c1f4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 479 | `0x42c1fb` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100004b2, 4), (unique, 0x100004b6, 4)` | Signed integer less-than-or-equal (<=) |
| 480 | `0x42c1fb` | **CBRANCH** | `` | `(ram, 0x42be60, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x42c1fb` | **COPY** | `(unique, 0x100003b8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 482 | `0x42c1fb` | **CAST** | `(unique, 0x100004b2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 483 | `0x42c1fb` | **CAST** | `(unique, 0x100004b6, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x42c215` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 485 | `0x42c21c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 486 | `0x42c225` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 487 | `0x42c23a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 488 | `0x42c241` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 489 | `0x42c24a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |