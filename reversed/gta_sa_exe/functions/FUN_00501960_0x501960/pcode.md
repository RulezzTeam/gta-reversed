# P-code Listing: `FUN_00501960`

> **Function:** `FUN_00501960` | **Entry:** `0x501960` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004ff900` | `0x4ff900` | — | [method.md](../FUN_004ff900_0x4ff900/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |
| uint3 | uint3 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50196a` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x50196a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50196a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x501975` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 4 | `0x501975` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x501975` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x501981` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x501987` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 8 | `0x50199a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 9 | `0x5019a1` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x5019a1` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x5019a6` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 2), (register, 0x4, 2)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x5019a6` | **CBRANCH** | `` | `(ram, 0x5019aa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5019a6` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5019a8` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5019aa` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x5019aa` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x5019aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5019b1` | **INT2FLOAT** | `(unique, 0x10000099, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 19 | `0x5019b5` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000099, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5019c1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000031, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x5019c3` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x5019c3` | **INT_RIGHT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000121, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x5019c3` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5019c8` | **CBRANCH** | `` | `(ram, 0x5019e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5019d4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x5019d7` | **CBRANCH** | `` | `(ram, 0x5019eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5019db` | **COPY** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5019e1` | **BRANCH** | `` | `(ram, 0x5019eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x5019e5` | **COPY** | `(unique, 0x10000089, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5019eb` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x10000031, 4), (unique, 0x1000008d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5019ed` | **CBRANCH** | `` | `(ram, 0x5019ff, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5019f1` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 33 | `0x5019f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x5019f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5019f7` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x5019fd` | **BRANCH** | `` | `(ram, 0x501a0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x5019ff` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x501a05` | **FLOAT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x501a0b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000051, 4)` | Test whether floating-point value is NaN |
| 40 | `0x501a0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000051, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 41 | `0x501a0b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000051, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 42 | `0x501a0b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000104, 2), (const, 0x8, 4)` | Left bit shift |
| 43 | `0x501a0b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x501a0b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 45 | `0x501a0b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 46 | `0x501a0b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x501a0b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 48 | `0x501a0b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 49 | `0x501a0b` | **MULTIEQUAL** | `(unique, 0x10000051, 4)` | `(unique, 0x10000075, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x501a0b` | **INT_ZEXT** | `(unique, 0x10000104, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x501a11` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0x501a13` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x100000fa, 1)` | Boolean OR |
| 53 | `0x501a13` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x501a16` | **CBRANCH** | `` | `(ram, 0x501a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x501a1a` | **COPY** | `(unique, 0x10000069, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x501a20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x501a20` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x501a20` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x501a26` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x501a30` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 61 | `0x501a30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x501a30` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 63 | `0x501a30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x501a30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x501a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000005d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x501a30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x501a37` | **CBRANCH** | `` | `(ram, 0x501a5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x501a37` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x501a37` | **INT_RIGHT** | `(unique, 0x1000010d, 4)` | `(unique, 0x1000012d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x501a37` | **CAST** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x501a3b` | **CBRANCH** | `` | `(ram, 0x501a5a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x501a3d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4), (const, 0x8, 4)` | Left bit shift |
| 73 | `0x501a3d` | **INT_ZEXT** | `(unique, 0x100000ad, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x501a3f` | **BRANCH** | `` | `(ram, 0x501a5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x501a41` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000051, 4)` | Test whether floating-point value is NaN |
| 76 | `0x501a41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000051, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 77 | `0x501a41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000051, 4), (const, 0x3e4ccccd, 4)` | Floating-point equality comparison |
| 78 | `0x501a41` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x501a41` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 80 | `0x501a41` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x501a41` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 82 | `0x501a41` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 83 | `0x501a41` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x501a41` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 85 | `0x501a41` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 86 | `0x501a47` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 87 | `0x501a4c` | **CBRANCH** | `` | `(ram, 0x501a20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x501a50` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x501a58` | **BRANCH** | `` | `(ram, 0x501a30, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x501a5a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 91 | `0x501a5c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x501a5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x501a6c` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 94 | `0x501a75` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x501a7c` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c5, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x501a8a` | **INT2FLOAT** | `(unique, 0x100000d1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 97 | `0x501a8e` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000d1, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x501a9c` | **CALL** | `` | `(ram, 0x4ff900, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 99 | `0x501aa8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_OR** | Boolean OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |