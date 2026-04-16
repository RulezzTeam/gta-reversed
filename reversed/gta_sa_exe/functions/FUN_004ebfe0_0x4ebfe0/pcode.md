# P-code Listing: `FUN_004ebfe0`

> **Function:** `FUN_004ebfe0` | **Entry:** `0x4ebfe0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef520` | `0x4ef520` | — | [method.md](../FUN_004ef520_0x4ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ebfe4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x4ebfe6` | **CBRANCH** | `` | `(ram, 0x4ebfed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4ebfe8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4ebfea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 4 | `0x4ebfed` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x4ebfef` | **CBRANCH** | `` | `(ram, 0x4ec00d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ebff1` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4ebff1` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x4ebff1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 9 | `0x4ebff1` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x1000001d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4ebff1` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ebffa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4ebffe` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x4ec003` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4ec008` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 15 | `0x4ec008` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4ec00a` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000021, 1)` | Return from current function |
| 17 | `0x4ec00a` | **CAST** | `(unique, 0x10000021, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4ec00d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x4ec010` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4ec013` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x4ec016` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 22 | `0x4ec016` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x4ec016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x4ec016` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4ec01a` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4ec01d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |