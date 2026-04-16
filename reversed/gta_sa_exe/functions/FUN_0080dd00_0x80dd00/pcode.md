# P-code Listing: `FUN_0080dd00`

> **Function:** `FUN_0080dd00` | **Entry:** `0x80dd00` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2c, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80dd0c` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x80dd0c` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x80dd0c` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 3 | `0x80dd0c` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x80dd0c` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x80dd0c` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 6 | `0x80dd0c` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 7 | `0x80dd0c` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x80dd0c` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x80dd0c` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 10 | `0x80dd0c` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 11 | `0x80dd0c` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (const, 0x40, 2)` | Bitwise OR |
| 12 | `0x80dd0c` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x80dd0c` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x80dd0c` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 15 | `0x80dd0c` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| | | | | | |
| 16 | `0x80dd0e` | **INT_OR** | `(unique, 0x10000038, 4)` | `(unique, 0x10000074, 4), (const, 0x4, 4)` | Bitwise OR |
| 17 | `0x80dd0e` | **PIECE** | `(unique, 0x10000074, 4)` | `(register, 0xc, 2), (unique, 0x46500, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x80dd11` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x80dd16` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x80dd16` | **INT_RIGHT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x80dd17` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x80dd17` | **INT_AND** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 28 | `0x80dd17` | **INT_AND** | `(unique, 0x10000054, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 29 | `0x80dd17` | **INT_AND** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 30 | `0x80dd17` | **INT_AND** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| 31 | `0x80dd17` | **INT_AND** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 32 | `0x80dd17` | **INT_AND** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x80dd19` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 35 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x80dd19` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 37 | `0x80dd19` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 38 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x80dd19` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 40 | `0x80dd19` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 41 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x45f00, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x80dd19` | **INT_MULT** | `(unique, 0x46000, 2)` | `(unique, 0x45f00, 2), (const, 0x40, 2)` | Integer multiplication |
| 43 | `0x80dd19` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (unique, 0x46000, 2)` | Bitwise OR |
| 44 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x80dd19` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 46 | `0x80dd19` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| 47 | `0x80dd19` | **INT_ZEXT** | `(unique, 0x46700, 2)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x80dd19` | **INT_MULT** | `(unique, 0x46800, 2)` | `(unique, 0x46700, 2), (const, 0x4, 2)` | Integer multiplication |
| 49 | `0x80dd19` | **INT_OR** | `(unique, 0x46900, 2)` | `(unique, 0x46500, 2), (unique, 0x46800, 2)` | Bitwise OR |
| | | | | | |
| 50 | `0x80dd1b` | **PIECE** | `(unique, 0x10000078, 4)` | `(stack, 0xffffffffffffffec, 2), (unique, 0x46900, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 51 | `0x80dd1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000078, 4), (unique, 0x10000038, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x80dd1e` | **CBRANCH** | `` | `(ram, 0x80dd27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x80dd3e` | **CALLOTHER** | `(unique, 0x10000080, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0x80dd3e` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 55 | `0x80dd3e` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x80dd45` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x80000000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 57 | `0x80dd45` | **CBRANCH** | `` | `(ram, 0x80dd4e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x80dd61` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2c, 4), (const, 0x80000001, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 59 | `0x80dd61` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x80dd61` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 61 | `0x80dd61` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x80dd69` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x80dd6e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x80dd72` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x80dd79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 66 | `0x80dd7a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x80dd81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |