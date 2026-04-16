# P-code Listing: `FUN_0080dbe0`

> **Function:** `FUN_0080dbe0` | **Entry:** `0x80dbe0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2e, 4)` | — | — | No |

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
| 0 | `0x80dbeb` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x80dbeb` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x80dbeb` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 3 | `0x80dbeb` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0x80dbeb` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x80dbeb` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 6 | `0x80dbeb` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 7 | `0x80dbeb` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x80dbeb` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x80dbeb` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 10 | `0x80dbeb` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 11 | `0x80dbeb` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (const, 0x40, 2)` | Bitwise OR |
| 12 | `0x80dbeb` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x80dbeb` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x80dbeb` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 15 | `0x80dbeb` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| | | | | | |
| 16 | `0x80dbed` | **INT_OR** | `(unique, 0x10000024, 4)` | `(unique, 0x10000059, 4), (const, 0x4, 4)` | Bitwise OR |
| 17 | `0x80dbed` | **PIECE** | `(unique, 0x10000059, 4)` | `(register, 0xc, 2), (unique, 0x46500, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x80dbf0` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x80dbf5` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x80dbf5` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x10000044, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x80dbf6` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x80dbf6` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 28 | `0x80dbf6` | **INT_AND** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 29 | `0x80dbf6` | **INT_AND** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 30 | `0x80dbf6` | **INT_AND** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| 31 | `0x80dbf6` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 32 | `0x80dbf6` | **INT_AND** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x80dbf8` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 35 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x80dbf8` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 37 | `0x80dbf8` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 38 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x80dbf8` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 40 | `0x80dbf8` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 41 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x45f00, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x80dbf8` | **INT_MULT** | `(unique, 0x46000, 2)` | `(unique, 0x45f00, 2), (const, 0x40, 2)` | Integer multiplication |
| 43 | `0x80dbf8` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (unique, 0x46000, 2)` | Bitwise OR |
| 44 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x80dbf8` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 46 | `0x80dbf8` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| 47 | `0x80dbf8` | **INT_ZEXT** | `(unique, 0x46700, 2)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x80dbf8` | **INT_MULT** | `(unique, 0x46800, 2)` | `(unique, 0x46700, 2), (const, 0x4, 2)` | Integer multiplication |
| 49 | `0x80dbf8` | **INT_OR** | `(unique, 0x46900, 2)` | `(unique, 0x46500, 2), (unique, 0x46800, 2)` | Bitwise OR |
| | | | | | |
| 50 | `0x80dbfa` | **PIECE** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff0, 2), (unique, 0x46900, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 51 | `0x80dbfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (unique, 0x10000024, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x80dbfd` | **CBRANCH** | `` | `(ram, 0x80dc06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x80dc1d` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0x80dc1d` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 55 | `0x80dc1d` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 56 | `0x80dc1d` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x80dc25` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x80dc28` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x80dc2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 60 | `0x80dc30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x80dc36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |