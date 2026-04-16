# P-code Listing: `FUN_006f5ba0`

> **Function:** `FUN_006f5ba0` | **Entry:** `0x6f5ba0` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5ba6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x42480000, 4)` | Store value to memory address |
| 1 | `0x6f5ba6` | **INDIRECT** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x6f5bac` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x5c0, 4)` | Integer addition |
| 3 | `0x6f5bac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6f5bac` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000101, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x6f5bac` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 6 | `0x6f5bac` | **INT_RIGHT** | `(unique, 0x10000101, 2)` | `(unique, 0x1000010d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x6f5bac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| 8 | `0x6f5bac` | **CAST** | `(unique, 0x1000010d, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f5bb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6f5bb4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6f5bbc` | **CBRANCH** | `` | `(ram, 0x6f5cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6f5bc8` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 13 | `0x6f5bc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6f5bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f5bce` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(ram, 0xc37fec, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6f5bd4` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x6f5bde` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(ram, 0xc37fec, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6f5be4` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x6f5be7` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0xc38034, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f5be7` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6f5bf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6f5bf0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x6f5bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6f5bf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6f5bf4` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 26 | `0x6f5bf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x6f5bf4` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x6f5bf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6f5bfa` | **CBRANCH** | `` | `(ram, 0x6f5c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6f5bfc` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000d4, 4), (const, 0x42200000, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x6f5c02` | **BRANCH** | `` | `(ram, 0x6f5c0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x6f5c04` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d4, 4), (const, 0x42200000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x6f5c0e` | **FLOAT_LESS** | `(unique, 0x100000f1, 1)` | `(unique, 0x10000088, 4), (unique, 0x100000f2, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x6f5c11` | **CBRANCH** | `` | `(ram, 0x6f5c22, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f5c11` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000008c, 4), (unique, 0x100000e0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6f5c13` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000f2, 4), (ram, 0xc37fec, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x6f5c22` | **FLOAT_LESS** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000fb, 4), (unique, 0x100000b4, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x6f5c29` | **CBRANCH** | `` | `(ram, 0x6f5c3f, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f5c29` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x6f5c30` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000fb, 4), (ram, 0xc37fec, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x6f5c3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6f5c41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x6f5c49` | **CBRANCH** | `` | `(ram, 0x6f5c93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6f5c4b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000fb, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x6f5c4e` | **CBRANCH** | `` | `(ram, 0x6f5c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6f5c52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000105, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6f5c52` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6f5c5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011b, 4), (const, 0xc3804c, 4)` | Signed integer less-than (<) |
| 49 | `0x6f5c5b` | **CBRANCH** | `` | `(ram, 0x6f5bf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f5c5b` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6f5c66` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43fa0000, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x6f5c71` | **CBRANCH** | `` | `(ram, 0x6f5cab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6f5c79` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(const, 0x43fa0000, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x6f5c7d` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6f5c83` | **FLOAT_SUB** | `(unique, 0x1000002a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000026, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x6f5c89` | **FLOAT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000002a, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6f5c8f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000002e, 4)` | Store value to memory address |
| 58 | `0x6f5c8f` | **INDIRECT** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6f5c91` | **BRANCH** | `` | `(ram, 0x6f5cb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x6f5c96` | **CBRANCH** | `` | `(ram, 0x6f5c50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6f5c98` | **FLOAT_NEG** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000fb, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 62 | `0x6f5c9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a8, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| 63 | `0x6f5c9a` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6f5ca3` | **CBRANCH** | `` | `(ram, 0x6f5c50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6f5ca9` | **BRANCH** | `` | `(ram, 0x6f5c52, 1)` | Unconditional jump to target address |
| 66 | `0x6f5ca9` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6f5cab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x47c35000, 4)` | Store value to memory address |
| 68 | `0x6f5cab` | **INDIRECT** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6f5cb1` | **MULTIEQUAL** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4), (ram, 0xc37fec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x6f5cb5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 71 | `0x6f5cb5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 72 | `0x6f5cb5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40a00000, 4)` | Floating-point equality comparison |
| 73 | `0x6f5cb5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x6f5cb5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x6f5cb5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6f5cb5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 77 | `0x6f5cb5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 78 | `0x6f5cb5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6f5cb5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 80 | `0x6f5cb5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 81 | `0x6f5cbd` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000103, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x6f5cbd` | **INT_RIGHT** | `(unique, 0x10000103, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 83 | `0x6f5cc0` | **CBRANCH** | `` | `(ram, 0x6f5cc9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6f5cc2` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0x6f5cc6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 86 | `0x6f5cc6` | **COPY** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6f5cc9` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0xff00, 2)` | Bitwise AND |
| 88 | `0x6f5cc9` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6f5cc9` | **MULTIEQUAL** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4), (ram, 0xc37fec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x6f5ccd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 91 | `0x6f5ccd` | **COPY** | `(ram, 0xc37fec, 4)` | `(ram, 0xc37fec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |