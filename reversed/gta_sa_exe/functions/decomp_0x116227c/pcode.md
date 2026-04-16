# P-code Listing: `__decomp`

> **Function:** `__decomp` | **Entry:** `0x116227c` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__set_exp` | `0x11621f7` | — | [method.md](../set_exp_0x11621f7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116227c` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x116227c` | **SUBPIECE** | `(stack, 0xa, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x116227c` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x1162287` | **PIECE** | `(unique, 0x10000062, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 4 | `0x1162287` | **PIECE** | `(unique, 0x10000068, 7)` | `(stack, 0xa, 1), (unique, 0x10000062, 6)` | Concatenate two values into a larger one |
| 5 | `0x1162287` | **PIECE** | `(unique, 0x1000005a, 8)` | `(stack, 0xb, 1), (unique, 0x10000068, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 6 | `0x116228a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000148, 8), (ram, 0x153ce08, 8)` | Floating-point equality comparison |
| 7 | `0x116228a` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1162291` | **CBRANCH** | `` | `(ram, 0x116229c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1162293` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 10 | `0x1162295` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1162297` | **BRANCH** | `` | `(ram, 0x116232b, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x116229e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x116229e` | **INT_RIGHT** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x116229e` | **INT_AND** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x11622a4` | **CBRANCH** | `` | `(ram, 0x1162308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x11622a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x11622a6` | **INT_AND** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x11622ad` | **CBRANCH** | `` | `(ram, 0x11622b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11622af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x11622b2` | **CBRANCH** | `` | `(ram, 0x1162308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x11622b4` | **PIECE** | `(unique, 0x10000077, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 22 | `0x11622b4` | **PIECE** | `(unique, 0x1000007d, 7)` | `(stack, 0xa, 1), (unique, 0x10000077, 6)` | Concatenate two values into a larger one |
| 23 | `0x11622b4` | **PIECE** | `(unique, 0x1000006f, 8)` | `(stack, 0xb, 1), (unique, 0x1000007d, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x11622bc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x153ce08, 8), (unique, 0x1000015a, 8)` | Floating-point less-than-or-equal |
| 25 | `0x11622bc` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x11622c7` | **CBRANCH** | `` | `(ram, 0x11622ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x11622cb` | **COPY** | `(unique, 0x10000108, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11622cc` | **BRANCH** | `` | `(ram, 0x11622e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x11622ce` | **COPY** | `(unique, 0x10000107, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x11622d0` | **BRANCH** | `` | `(ram, 0x11622e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x11622d2` | **INT_LEFT** | `(unique, 0x17200, 4)` | `(unique, 0x100000b5, 4), (const, 0x1, 4)` | Left bit shift |
| 32 | `0x11622d2` | **PIECE** | `(unique, 0x100000b9, 3)` | `(stack, 0xa, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 33 | `0x11622d2` | **PIECE** | `(unique, 0x100000b5, 4)` | `(stack, 0xb, 1), (unique, 0x100000b9, 3)` | Concatenate two values into a larger one |
| 34 | `0x11622d2` | **SUBPIECE** | `(stack, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x11622d2` | **SUBPIECE** | `(stack, 0xa, 1)` | `(unique, 0x1000013c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x11622d2` | **SUBPIECE** | `(stack, 0xb, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x11622d2` | **INT_RIGHT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000162, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x11622d2` | **INT_RIGHT** | `(unique, 0x10000140, 4)` | `(unique, 0x10000166, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x11622d2` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x11622d2` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x11622d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x11622d5` | **INT_AND** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x11622d9` | **CBRANCH** | `` | `(ram, 0x11622df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x11622db` | **INT_OR** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x1, 2)` | Bitwise OR |
| | | | | | |
| 45 | `0x11622df` | **INT_LEFT** | `(unique, 0x17200, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| 46 | `0x11622df` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x11622e3` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xa, 1), (const, 0x10, 1)` | Bitwise AND |
| 48 | `0x11622e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x11622e3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x11622e3` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (stack, 0x8, 2), (stack, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x11622e3` | **MULTIEQUAL** | `(stack, 0xa, 1)` | `(stack, 0xa, 1), (stack, 0xa, 1), (stack, 0xa, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x11622e3` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (stack, 0xb, 1), (stack, 0xb, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x11622e3` | **MULTIEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000105, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x11622e7` | **CBRANCH** | `` | `(ram, 0x11622d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x11622ef` | **CBRANCH** | `` | `(ram, 0x11622f5, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x11622f1` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xb, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 57 | `0x11622f5` | **PIECE** | `(unique, 0x1000008c, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 58 | `0x11622f5` | **INT_AND** | `(unique, 0x10000084, 8)` | `(unique, 0x10000111, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 59 | `0x11622f5` | **MULTIEQUAL** | `(stack, 0xb, 1)` | `(stack, 0xb, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x11622f5` | **PIECE** | `(unique, 0x1000010a, 7)` | `(stack, 0xa, 1), (unique, 0x1000008c, 6)` | Concatenate two values into a larger one |
| 61 | `0x11622f5` | **PIECE** | `(unique, 0x10000111, 8)` | `(stack, 0xb, 1), (unique, 0x1000010a, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x11622fe` | **CALL** | `(unique, 0x1000016a, 10)` | `(ram, 0x11621f7, 8), (unique, 0x10000084, 8), (const, 0x0...` | Direct function call |
| 63 | `0x11622fe` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11622fe` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11622fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000016a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1162306` | **BRANCH** | `` | `(ram, 0x116232b, 1)` | Unconditional jump to target address |
| 67 | `0x1162306` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1162308` | **PIECE** | `(unique, 0x100000a1, 6)` | `(stack, 0x8, 2), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 69 | `0x1162308` | **PIECE** | `(unique, 0x100000a7, 7)` | `(stack, 0xa, 1), (unique, 0x100000a1, 6)` | Concatenate two values into a larger one |
| 70 | `0x1162308` | **PIECE** | `(unique, 0x10000099, 8)` | `(stack, 0xb, 1), (unique, 0x100000a7, 7)` | Concatenate two values into a larger one |
| | | | | | |
| 71 | `0x1162311` | **CALL** | `(unique, 0x10000150, 10)` | `(ram, 0x11621f7, 8), (unique, 0x10000099, 8), (const, 0x0...` | Direct function call |
| 72 | `0x1162311` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1162311` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000150, 10)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x116231c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000011d, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x116231c` | **INT_AND** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000138, 4), (const, 0x7ff0, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x1162325` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3fe, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x116232b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000144, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x116232b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10), (register, 0x1100, 10), (register,...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x116232b` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x116232e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 81 | `0x1162331` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 82 | `0x1162334` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| 83 | `0x1162334` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1162337` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 85 | `0x1162337` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |