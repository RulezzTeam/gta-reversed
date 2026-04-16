# P-code Listing: `FUN_01164d10`

> **Function:** `FUN_01164d10` | **Entry:** `0x1164d10` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort | ushort | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164d14` | **PIECE** | `(unique, 0x10000033, 8)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 1 | `0x1164d14` | **PIECE** | `(unique, 0x10000082, 10)` | `(stack, 0xc, 2), (unique, 0x10000033, 8)` | Concatenate two values into a larger one |
| 2 | `0x1164d14` | **CAST** | `(unique, 0x10000029, 10)` | `(unique, 0x10000082, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1164d18` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1164d18` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1164d18` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1164d1c` | **INT_CARRY** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Produce unsigned carry flag from addition |
| 7 | `0x1164d1c` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x1164d1e` | **CBRANCH** | `` | `(ram, 0x1164daa, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1164d1e` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 10 | `0x1164d24` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0xe000000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x1164d29` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xe000000, 4)` | Bitwise AND |
| 12 | `0x1164d29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1164d2e` | **CBRANCH** | `` | `(ram, 0x1164d33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1164d32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x1164d32` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1164d33` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x1164d36` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1164d36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x1164d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x1164d36` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x14cb580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1164d3d` | **CBRANCH** | `` | `(ram, 0x1164d42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1164d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x1164d41` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1164d46` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 25 | `0x1164d46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000058, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x1164d46` | **INT_ZEXT** | `(unique, 0x10000054, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x1164d46` | **INT_AND** | `(unique, 0x10000058, 2)` | `(stack, 0xc, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x1164d4b` | **CBRANCH** | `` | `(ram, 0x1164db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1164d4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1164d52` | **CBRANCH** | `` | `(ram, 0x1164db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1164d72` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x1164d77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1164d7a` | **CBRANCH** | `` | `(ram, 0x1164d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1164d92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x1164d92` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1164da9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x1164da9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x1164da9` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1164dae` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000065, 1)` | Boolean AND |
| 40 | `0x1164dae` | **INT_EQUAL** | `(unique, 0x10000064, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x1164dae` | **INT_EQUAL** | `(unique, 0x10000065, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x1164db2` | **CBRANCH** | `` | `(ram, 0x1164db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1164db4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x1164db4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1164db6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x1164db6` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| 47 | `0x1164db6` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| 48 | `0x1164db6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1164db6` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| 50 | `0x1164db6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x1164dbb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000005a, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 52 | `0x1164dbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 53 | `0x1164dbb` | **INT_ZEXT** | `(unique, 0x1000005a, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x1164dbb` | **INT_AND** | `(unique, 0x1000005e, 2)` | `(stack, 0xc, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 55 | `0x1164dc0` | **CBRANCH** | `` | `(ram, 0x1164db4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1164de0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 57 | `0x1164de0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1164de5` | **CBRANCH** | `` | `(ram, 0x1164df8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1164de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x1164dec` | **CBRANCH** | `` | `(ram, 0x1164e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1164df2` | **INT_CARRY** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Produce unsigned carry flag from addition |
| 62 | `0x1164df2` | **INT_MULT** | `(unique, 0x10000021, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x1164df4` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 64 | `0x1164df4` | **CBRANCH** | `` | `(ram, 0x1164e20, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1164dfc` | **INT_CARRY** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Produce unsigned carry flag from addition |
| 66 | `0x1164dfc` | **INT_MULT** | `(unique, 0x10000025, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x1164dfe` | **CBRANCH** | `` | `(ram, 0x1164e20, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1164e06` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x14cb598, 4)` | P-code operation |
| 69 | `0x1164e06` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(unique, 0x10000029, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x1164e0c` | **SUBPIECE** | `(stack, 0x4, 4)` | `(register, 0x1100, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x1164e0c` | **SUBPIECE** | `(stack, 0x8, 4)` | `(unique, 0x1000006e, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x1164e0c` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0x10000078, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x1164e0c` | **INT_RIGHT** | `(unique, 0x1000006e, 10)` | `(unique, 0x1000008c, 10), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x1164e0c` | **INT_RIGHT** | `(unique, 0x10000078, 10)` | `(unique, 0x10000096, 10), (const, 0x40, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x1164e0c` | **CAST** | `(unique, 0x1000008c, 10)` | `(register, 0x1100, 10)` | Type cast without changing bit representation |
| 76 | `0x1164e0c` | **CAST** | `(unique, 0x10000096, 10)` | `(register, 0x1100, 10)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1164e1b` | **BRANCH** | `` | `(ram, 0x1164d18, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x1164e20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1164e20` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1164e26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x1164e26` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| 82 | `0x1164e26` | **COPY** | `(ram, 0x14cb598, 4)` | `(ram, 0x14cb598, 4)` | Direct copy/assignment of a value |
| 83 | `0x1164e26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_CARRY** | Produce unsigned carry flag from addition |
| **INT_MULT** | Integer multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |