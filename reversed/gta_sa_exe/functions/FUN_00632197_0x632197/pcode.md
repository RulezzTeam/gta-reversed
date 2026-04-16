# P-code Listing: `FUN_00632197`

> **Function:** `FUN_00632197` | **Entry:** `0x632197` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63219d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x63219d` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63219d` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 3 | `0x63219d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x6321a3` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 5 | `0x6321a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6321a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6321a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6321a9` | **INT_AND** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x6321ac` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 10 | `0x6321ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6321ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6321b2` | **CBRANCH** | `` | `(ram, 0x6321e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6321b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6321b6` | **CBRANCH** | `` | `(ram, 0x6321e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6321b8` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 16 | `0x6321b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6321b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6321bb` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x6321bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6321bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6321be` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x6321be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6321be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6321c3` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6321c7` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x6321c9` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x6321cd` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6321cf` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x6321d1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000030, 4)` | Test whether floating-point value is NaN |
| 30 | `0x6321d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000030, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than |
| 31 | `0x6321d1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000030, 4), (const, 0x3d23d70b, 4)` | Floating-point equality comparison |
| 32 | `0x6321d1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000009e, 2), (const, 0x8, 4)` | Left bit shift |
| 33 | `0x6321d1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6321d1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 35 | `0x6321d1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 36 | `0x6321d1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x6321d1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 38 | `0x6321d1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 39 | `0x6321d1` | **INT_ZEXT** | `(unique, 0x1000009e, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x6321d9` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 41 | `0x6321d9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 42 | `0x6321d9` | **INT_RIGHT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000cd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6321d9` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6321dd` | **INT_EQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6321e2` | **CBRANCH** | `` | `(ram, 0x6321e7, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6321e2` | **BOOL_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a3, 1), (unique, 0x10000097, 1)` | Boolean AND |
| 47 | `0x6321e2` | **BOOL_NEGATE** | `(unique, 0x100000a3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 48 | `0x6321e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6321e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 50 | `0x6321e7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x6321e7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 52 | `0x6321e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6321e7` | **INT_RIGHT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000d1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x6321e7` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6321e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |