# P-code Listing: `FUN_004555a0`

> **Function:** `FUN_004555a0` | **Entry:** `0x4555a0` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4555ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x10, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4555b1` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x4555b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4555b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4555bb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4555bd` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9788d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4555c2` | **LOAD** | `(unique, 0x10000114, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4555c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x14, 1)` | Integer equality comparison (==) |
| 8 | `0x4555c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4555c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4555c2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4555c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4555c2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000114, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x4555c5` | **CBRANCH** | `` | `(ram, 0x455645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4555c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4555c7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000011e, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4555c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4555c7` | **CAST** | `(unique, 0x1000011e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4555cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4555cd` | **CBRANCH** | `` | `(ram, 0x455645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4555cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4555cf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4555cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4555d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 24 | `0x4555d7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x4555da` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 26 | `0x4555e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4555e2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4555e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4555e6` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x10000042, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4555ec` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 31 | `0x4555f4` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x100000d6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x4555fa` | **INT2FLOAT** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 33 | `0x4555fe` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x45560a` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000026, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x455612` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0x1000004a, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x45561a` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000de, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x455620` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x455624` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000062, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x455626` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000b2, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x45562c` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000003a, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x455630` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x455632` | **FLOAT_SQRT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000086, 4)` | Floating-point square root |
| | | | | | |
| 43 | `0x455638` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000008e, 4)` | Test whether floating-point value is NaN |
| 44 | `0x455638` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008e, 4), (const, 0x40b00000, 4)` | Floating-point less-than |
| 45 | `0x455638` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008e, 4), (const, 0x40b00000, 4)` | Floating-point equality comparison |
| 46 | `0x455638` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x455638` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x455638` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x455638` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 50 | `0x455638` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 51 | `0x455638` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x455638` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 53 | `0x455638` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 54 | `0x45563e` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x45563e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0x455643` | **CBRANCH** | `` | `(ram, 0x45565d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x455645` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x455645` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x455648` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x45564f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000124, 4), (const, 0x97d652, 4)` | Signed integer less-than (<) |
| 61 | `0x45564f` | **CBRANCH** | `` | `(ram, 0x4555c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 62 | `0x45564f` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x455656` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x45565c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x455664` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x9788c8, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x455664` | **INT_MULT** | `(unique, 0x1000010c, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0x455664` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (unique, 0x1000010c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x45566a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x45566c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer addition |
| | | | | | |
| 70 | `0x45566f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x455671` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000116, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x455671` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 73 | `0x455671` | **INT_RIGHT** | `(unique, 0x10000116, 4)` | `(unique, 0x10000120, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x455671` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x455677` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |