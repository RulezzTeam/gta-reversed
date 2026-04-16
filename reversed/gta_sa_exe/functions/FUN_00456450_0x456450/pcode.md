# P-code Listing: `FUN_00456450`

> **Function:** `FUN_00456450` | **Entry:** `0x456450` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint3 | uint3 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456453` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9788d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x456458` | **BRANCH** | `` | `(ram, 0x456460, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x456460` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x456460` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x456460` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x456460` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x456464` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x456464` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x45646b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x45646b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x45646b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x45646f` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x456477` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x45647d` | **INT2FLOAT** | `(unique, 0x100000b8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 14 | `0x456485` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x100000b8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x45648b` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 16 | `0x45648f` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x45649b` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000008, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x4564a3` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0x1000002c, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x4564ab` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000c0, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x4564b1` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4564b5` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x4564b7` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x4564bd` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000001c, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4564c1` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x4564c3` | **FLOAT_SQRT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4)` | Floating-point square root |
| | | | | | |
| 26 | `0x4564c9` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000070, 4)` | Test whether floating-point value is NaN |
| 27 | `0x4564c9` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0x10, 4)` | Test whether floating-point value is NaN |
| 28 | `0x4564c9` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 29 | `0x4564c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 30 | `0x4564c9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000070, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| 31 | `0x4564c9` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4564c9` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 33 | `0x4564c9` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4564c9` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 35 | `0x4564c9` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 36 | `0x4564c9` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4564c9` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 38 | `0x4564c9` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 39 | `0x4564cd` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 40 | `0x4564cd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x4564d2` | **CBRANCH** | `` | `(ram, 0x4564e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4564d2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x4564d2` | **INT_RIGHT** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x4564d4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4564dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000e0, 4), (const, 0x97d652, 4)` | Signed integer less-than (<) |
| 46 | `0x4564dd` | **CBRANCH** | `` | `(ram, 0x456460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4564dd` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4564df` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000cc, 4), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x4564df` | **INT_ZEXT** | `(unique, 0x100000cc, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x4564e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x4564e5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0x4564ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |