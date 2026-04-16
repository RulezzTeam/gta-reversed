# P-code Listing: `FUN_00600cf0`

> **Function:** `FUN_00600cf0` | **Entry:** `0x600cf0` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x600d00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x600d07` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x600d09` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x600d10` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x600d10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x600d10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x600d10` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x600d16` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 8 | `0x600d16` | **CBRANCH** | `` | `(ram, 0x600d9d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x600d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x600d1c` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x14, 4), (const, 0x4c, 4)` | Integer addition |
| 11 | `0x600d1c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000011d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x600d23` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x600d24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x600d26` | **CBRANCH** | `` | `(ram, 0x600d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x600d28` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 16 | `0x600d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x600d28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x600d2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 19 | `0x600d37` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 20 | `0x600d37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x600d39` | **CBRANCH** | `` | `(ram, 0x600d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x600d3b` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x600d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x600d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x600d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x600d40` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x600d40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x600d43` | **CBRANCH** | `` | `(ram, 0x600d48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x600d45` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x600d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x600d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x600d48` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x600d4a` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x600d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x600d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x600d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x600d4f` | **CBRANCH** | `` | `(ram, 0x600d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x600d51` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x600d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x600d54` | **BRANCH** | `` | `(ram, 0x600d59, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x600d56` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x600d56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x600d59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x600d59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x600d5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 46 | `0x600d5b` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x600d5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x600d5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x600d60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x600d60` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x600d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x600d63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x600d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x600d66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x600d66` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 56 | `0x600d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x600d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x600d69` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x600d71` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x600d75` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x600d77` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (unique, 0x100000c6, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x600d7b` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x600d7d` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x600d81` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000165, 4)` | Floating-point multiplication |
| 65 | `0x600d81` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 66 | `0x600d81` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x600d83` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000006a, 4)` | Test whether floating-point value is NaN |
| 68 | `0x600d83` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000005e, 4)` | Test whether floating-point value is NaN |
| 69 | `0x600d83` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 70 | `0x600d83` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006a, 4), (unique, 0x1000005e, 4)` | Floating-point less-than |
| 71 | `0x600d83` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000006a, 4), (unique, 0x1000005e, 4)` | Floating-point equality comparison |
| 72 | `0x600d83` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000110, 2), (const, 0x8, 4)` | Left bit shift |
| 73 | `0x600d83` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x600d83` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 75 | `0x600d83` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 76 | `0x600d83` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x600d83` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 78 | `0x600d83` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 79 | `0x600d83` | **INT_ZEXT** | `(unique, 0x10000110, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x600d89` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000139, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x600d89` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 82 | `0x600d89` | **INT_RIGHT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000169, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x600d89` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x600d8d` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000010e, 1), (unique, 0x10000109, 1)` | Boolean AND |
| 85 | `0x600d8d` | **INT_EQUAL** | `(unique, 0x10000109, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 86 | `0x600d8d` | **BOOL_NEGATE** | `(unique, 0x1000010e, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 87 | `0x600d92` | **CBRANCH** | `` | `(ram, 0x600da4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x600d94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x600d97` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 90 | `0x600d97` | **CBRANCH** | `` | `(ram, 0x600d10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x600d9d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x600da0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x600da3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x600da7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000013d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x600da7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 96 | `0x600da7` | **INT_RIGHT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 97 | `0x600daa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |