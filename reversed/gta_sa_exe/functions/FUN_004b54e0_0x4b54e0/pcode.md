# P-code Listing: `FUN_004b54e0`

> **Function:** `FUN_004b54e0` | **Entry:** `0x4b54e0` | **Total ops:** 94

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
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b54e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4b54e5` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x4b54e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4b54e5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x4b54e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4b54e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4b54ea` | **CBRANCH** | `` | `(ram, 0x4b555d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4b54ea` | **COPY** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4b54ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x4b54f0` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 10 | `0x4b54f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4b54f0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x4b54f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4b54f3` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 14 | `0x4b54f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4b54f3` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x4b54f3` | **INT_RIGHT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000d8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4b54f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 18 | `0x4b54f3` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4b54f6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000001b, 4), (const, 0xffffff07, 4)` | Bitwise AND |
| 20 | `0x4b54f6` | **PIECE** | `(unique, 0x1000001b, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x4b54f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 22 | `0x4b54f8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x4b54fa` | **CBRANCH** | `` | `(ram, 0x4b555d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4b5503` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 25 | `0x4b5508` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4b550a` | **CBRANCH** | `` | `(ram, 0x4b555d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4b550a` | **COPY** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4b550c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4b550c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4b550f` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x4b550f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4b550f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4b5512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4b5514` | **CBRANCH** | `` | `(ram, 0x4b551b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4b5516` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x4b5516` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4b5519` | **BRANCH** | `` | `(ram, 0x4b551e, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x4b551b` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x4b551b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4b551e` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x4b551e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4b551e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4b551e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4b5521` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4b5523` | **CBRANCH** | `` | `(ram, 0x4b552a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4b5525` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x4b5525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4b5528` | **BRANCH** | `` | `(ram, 0x4b552d, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4b552a` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x4b552a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4b552d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x4b552d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4b552f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 54 | `0x4b552f` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x4b5531` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4b5531` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4b5534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4b5534` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 59 | `0x4b5534` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4b5537` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4b5537` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4b553c` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x4b5540` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x4b5542` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x4b5546` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f8, 4)` | Floating-point multiplication |
| 66 | `0x4b5546` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 67 | `0x4b5546` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4b5548` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000050, 4)` | Test whether floating-point value is NaN |
| 69 | `0x4b5548` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 70 | `0x4b5548` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 71 | `0x4b5548` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000044, 4)` | Floating-point less-than |
| 72 | `0x4b5548` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000044, 4)` | Floating-point equality comparison |
| 73 | `0x4b5548` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4b5548` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x4b5548` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4b5548` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 77 | `0x4b5548` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 78 | `0x4b5548` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4b5548` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 80 | `0x4b5548` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 81 | `0x4b554c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x4b554c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 83 | `0x4b554c` | **INT_RIGHT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000fc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x4b554c` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4b5555` | **CBRANCH** | `` | `(ram, 0x4b555d, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4b5555` | **BOOL_NEGATE** | `(unique, 0x100000a7, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 87 | `0x4b5557` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x4b5557` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 89 | `0x4b5557` | **INT_RIGHT** | `(unique, 0x100000c8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x4b555a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 91 | `0x4b555d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 92 | `0x4b555d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x4b5560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |