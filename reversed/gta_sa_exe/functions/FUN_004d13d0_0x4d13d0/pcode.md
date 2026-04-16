# P-code Listing: `FUN_004d13d0`

> **Function:** `FUN_004d13d0` | **Entry:** `0x4d13d0` | **Total ops:** 89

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
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d13d4` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 1 | `0x4d13d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d13d4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x4d13d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4d13d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d13d8` | **CBRANCH** | `` | `(ram, 0x4d147a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d13de` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4d13de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4d13de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d13e1` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 10 | `0x4d13e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4d13e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d13e4` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x4d13e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4d13e4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 15 | `0x4d13e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d13ec` | **CBRANCH** | `` | `(ram, 0x4d13f9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d13ee` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 18 | `0x4d13ee` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4d13ee` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 20 | `0x4d13ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 21 | `0x4d13ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4d13f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4d13f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x4d13f9` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 25 | `0x4d13f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4d13f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d13fc` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x4d13fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4d13fc` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x4d13fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4d140b` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x4d140b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x4d140b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d140e` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 35 | `0x4d140e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d140e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000026, 4)` | Floating-point less-than-or-equal |
| 37 | `0x4d140e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d1416` | **CBRANCH** | `` | `(ram, 0x4d147a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4d1418` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 40 | `0x4d1418` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4d1418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4d141c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x4d141e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x4d1420` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x4d1420` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x4d1423` | **CBRANCH** | `` | `(ram, 0x4d1436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d1429` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4d142b` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x4d142b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4d142b` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x4d142b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d142e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 53 | `0x4d142e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x4d142e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d1433` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x4d1436` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x4d1436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4d1436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4d143b` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x4d143e` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x4d143e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x4d1441` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 63 | `0x4d1441` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x4d1441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4d1444` | **CBRANCH** | `` | `(ram, 0x4d1454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4d1446` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 67 | `0x4d1449` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 68 | `0x4d1449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 69 | `0x4d1449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4d144d` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x4d144d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 72 | `0x4d144d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4d1454` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x4d1454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4d1454` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 76 | `0x4d1454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4d1458` | **CBRANCH** | `` | `(ram, 0x4d147a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4d145f` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x4d145f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x4d145f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4d1466` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 82 | `0x4d1466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4d1466` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x4d1466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d1475` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000088, 4), (const, 0x0, 4)` | Direct function call |
| 86 | `0x4d1475` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x4d147a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4d147e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |