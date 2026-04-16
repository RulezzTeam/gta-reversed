# P-code Listing: `FUN_00535f00`

> **Function:** `FUN_00535f00` | **Entry:** `0x535f00` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_004d34f0` | `0x4d34f0` | — | [method.md](../FUN_004d34f0_0x4d34f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535f03` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x535f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x535f03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x535f06` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x535f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x535f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x535f09` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x535f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x535f11` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x535f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x535f11` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x535f11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x535f11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x535f14` | **CBRANCH** | `` | `(ram, 0x535f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x535f1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x535f1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x535f1d` | **CBRANCH** | `` | `(ram, 0x535f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x535f20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x535f20` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x535f20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x535f28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x535f2a` | **CBRANCH** | `` | `(ram, 0x535f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x535f2c` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 23 | `0x535f2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x535f2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x535f2f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x535f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x535f33` | **CBRANCH** | `` | `(ram, 0x535f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x535f35` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 29 | `0x535f35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x535f35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 31 | `0x535f35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x535f3c` | **CBRANCH** | `` | `(ram, 0x535f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x535f44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x535f46` | **BRANCH** | `` | `(ram, 0x535f86, 1)` | Unconditional jump to target address |
| 35 | `0x535f46` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x535f48` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 37 | `0x535f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x535f48` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 39 | `0x535f48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x535f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x535f4f` | **CBRANCH** | `` | `(ram, 0x535f72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x535f53` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 43 | `0x535f53` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x535f53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x535f5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x535f5c` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 47 | `0x535f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x535f5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x535f5f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x535f62` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x535f65` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 52 | `0x535f67` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x535f6d` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 54 | `0x535f6f` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 55 | `0x535f6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 56 | `0x535f6f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x535f6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x535f6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x535f72` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 60 | `0x535f72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x535f72` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x535f72` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x535f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x535f7b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x535f7e` | **INT_NEGATE** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Bitwise NOT (one's complement) |
| 66 | `0x535f7e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x535f7e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x535f7e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 69 | `0x535f7e` | **INT_RIGHT** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 70 | `0x535f80` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x535f85` | **COPY** | `(unique, 0x10000055, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x535f86` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x535f86` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x535f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x535f86` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x535f86` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x535f8d` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 78 | `0x535f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x535f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x535f94` | **CALL** | `` | `(ram, 0x4d34f0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 81 | `0x535f94` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x535f94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x535f9c` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x535f9c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x535f9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x535f9d` | **COPY** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4)` | Direct copy/assignment of a value |
| 87 | `0x535f9d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |