# P-code Listing: `FUN_006ccbb0`

> **Function:** `FUN_006ccbb0` | **Entry:** `0x6ccbb0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ccbb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6ccbba` | **CBRANCH** | `` | `(ram, 0x6ccbc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6ccbbc` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x6ccbbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6ccbbf` | **BRANCH** | `` | `(ram, 0x6ccbc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6ccbc1` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ccbc1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6ccbc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x6ccbc6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6ccbc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6ccbc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6ccbd3` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0x17200, 4), (const, 0x44be4000, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x6ccbe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6ccbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6ccbe4` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0xc49aa000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x6ccbf0` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6ccbf4` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6ccbf6` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6ccbf8` | **FLOAT_SQRT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000020, 4)` | Floating-point square root |
| | | | | | |
| 19 | `0x6ccbfe` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000028, 4)` | Test whether floating-point value is NaN |
| 20 | `0x6ccbfe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000028, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 21 | `0x6ccbfe` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000028, 4), (const, 0x44480000, 4)` | Floating-point equality comparison |
| 22 | `0x6ccbfe` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x6ccbfe` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 24 | `0x6ccbfe` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6ccbfe` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 26 | `0x6ccbfe` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 27 | `0x6ccbfe` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6ccbfe` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 29 | `0x6ccbfe` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 30 | `0x6ccc04` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x6ccc04` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 32 | `0x6ccc04` | **INT_RIGHT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000e5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x6ccc04` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6ccc09` | **CBRANCH** | `` | `(ram, 0x6ccc3c, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ccc09` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x6ccc0f` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0xc4e58000, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x6ccc19` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x4424c000, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x6ccc21` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6ccc25` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x6ccc27` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x6ccc29` | **FLOAT_SQRT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000080, 4)` | Floating-point square root |
| | | | | | |
| 42 | `0x6ccc2f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000088, 4)` | Test whether floating-point value is NaN |
| 43 | `0x6ccc2f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x44480000, 4)` | Floating-point less-than |
| 44 | `0x6ccc2f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000088, 4), (const, 0x44480000, 4)` | Floating-point equality comparison |
| 45 | `0x6ccc2f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6ccc2f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 47 | `0x6ccc2f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6ccc2f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 49 | `0x6ccc2f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 50 | `0x6ccc2f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6ccc2f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 52 | `0x6ccc2f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 53 | `0x6ccc35` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 54 | `0x6ccc37` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 55 | `0x6ccc3a` | **CBRANCH** | `` | `(ram, 0x6ccc42, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6ccc3c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x6ccc3c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 58 | `0x6ccc3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6ccc3c` | **INT_RIGHT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000e9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x6ccc3c` | **CAST** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6ccc41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x6ccc41` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6ccc42` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6ccc47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x6ccc47` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |