# P-code Listing: `___ascii_strnicmp`

> **Function:** `___ascii_strnicmp` | **Entry:** `0x836990` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836999` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x83699b` | **CBRANCH** | `` | `(ram, 0x8369ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x83699b` | **COPY** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8369ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x8369ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x8369ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8369ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x8369ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x8369b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x8369b0` | **PIECE** | `(unique, 0x10000035, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x8369b2` | **CBRANCH** | `` | `(ram, 0x8369db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8369b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x8369b4` | **INT_ZEXT** | `(unique, 0x10000037, 4)` | `(unique, 0x1000003b, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x8369b4` | **PIECE** | `(unique, 0x1000003b, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x8369b6` | **CBRANCH** | `` | `(ram, 0x8369db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x8369b8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x8369bb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x8369be` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x8369c0` | **CBRANCH** | `` | `(ram, 0x8369c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8369c4` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 20 | `0x8369c4` | **CBRANCH** | `` | `(ram, 0x8369c8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x8369c6` | **INT_ADD** | `(register, 0x1, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| 22 | `0x8369c6` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 23 | `0x8369c6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x8369c8` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x40, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 25 | `0x8369c8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x8369c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000037, 4), (unique, 0x10000037, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8369c8` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x8369ca` | **CBRANCH** | `` | `(ram, 0x8369d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x8369ce` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Unsigned integer less-than (<) |
| 30 | `0x8369ce` | **CBRANCH** | `` | `(ram, 0x8369d2, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x8369d0` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer addition |
| 32 | `0x8369d0` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x8369d0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 34 | `0x8369d0` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x8369d0` | **INT_RIGHT** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x8369d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 37 | `0x8369d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x8369d2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x8369d2` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000004e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x8369d2` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x8369d2` | **INT_RIGHT** | `(unique, 0x1000004e, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x8369d4` | **CBRANCH** | `` | `(ram, 0x8369e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x8369d6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x8369d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x8369d9` | **CBRANCH** | `` | `(ram, 0x8369ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8369db` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x8369db` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000035, 2), (unique, 0x1000003b, 2), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x8369dd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 49 | `0x8369dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x8369dd` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x8369dd` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x8369dd` | **INT_RIGHT** | `(unique, 0x10000050, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x8369df` | **CBRANCH** | `` | `(ram, 0x8369ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x8369e1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x8369e1` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x8369e6` | **CBRANCH** | `` | `(ram, 0x8369ea, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 57 | `0x8369e6` | **BOOL_NEGATE** | `(unique, 0x10000045, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 58 | `0x8369e8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x8369ea` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 60 | `0x8369ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x8369f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |