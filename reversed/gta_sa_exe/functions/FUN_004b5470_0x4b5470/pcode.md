# P-code Listing: `FUN_004b5470`

> **Function:** `FUN_004b5470` | **Entry:** `0x4b5470` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5473` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4b5473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b5473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4b5476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4b5478` | **CBRANCH** | `` | `(ram, 0x4b54ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4b547e` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 6 | `0x4b547e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4b547e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4b547e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4b5484` | **CBRANCH** | `` | `(ram, 0x4b54ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4b5486` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x4b5486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4b5486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4b5489` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4b548b` | **CBRANCH** | `` | `(ram, 0x4b5492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4b548d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x4b548d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4b5490` | **BRANCH** | `` | `(ram, 0x4b5495, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x4b5492` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x4b5492` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4b5495` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x4b5495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4b5495` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4b5495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b5498` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4b549a` | **CBRANCH** | `` | `(ram, 0x4b54a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4b549c` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x4b549c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4b549f` | **BRANCH** | `` | `(ram, 0x4b54a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x4b54a1` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x4b54a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4b54a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x4b54a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4b54a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 34 | `0x4b54a6` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x4b54a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4b54a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4b54ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4b54ab` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x4b54ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4b54ae` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x4b54ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4b54ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4b54b3` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4b54b7` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x4b54b9` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000025, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x4b54bd` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4b54bf` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000039, 4)` | Test whether floating-point value is NaN |
| 48 | `0x4b54bf` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000002d, 4)` | Test whether floating-point value is NaN |
| 49 | `0x4b54bf` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 50 | `0x4b54bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000039, 4), (unique, 0x1000002d, 4)` | Floating-point less-than |
| 51 | `0x4b54bf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000039, 4), (unique, 0x1000002d, 4)` | Floating-point equality comparison |
| 52 | `0x4b54bf` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4b54bf` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 54 | `0x4b54bf` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4b54bf` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 56 | `0x4b54bf` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 57 | `0x4b54bf` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4b54bf` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 59 | `0x4b54bf` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 60 | `0x4b54c3` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x4b54c3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 62 | `0x4b54c3` | **INT_RIGHT** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000c3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x4b54c3` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4b54c7` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 65 | `0x4b54cc` | **CBRANCH** | `` | `(ram, 0x4b54d4, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4b54ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 67 | `0x4b54ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4b54d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x4b54d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 70 | `0x4b54da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |