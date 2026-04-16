# P-code Listing: `thunk_FUN_01569f30`

> **Function:** `thunk_FUN_01569f30` | **Entry:** `0x44d310` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569f3d` | **COPY** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x1569f3d` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1569f3f` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1569f3f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1569f3f` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1569f41` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x1569f41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x1569f41` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x1569f41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1569f44` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1569f46` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1569f48` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| 12 | `0x1569f48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x1569f48` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 14 | `0x1569f4b` | **CBRANCH** | `` | `(ram, 0x1569fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1569f4d` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 16 | `0x1569f4d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1569f4d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x1569f4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1569f51` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x1569f51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1569f51` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x1569f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1569f55` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x1569f55` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x1569f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000071, 4)` | Load value from memory address |
| 26 | `0x1569f55` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x1569f55` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1569f5c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x1569f5c` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x1569f5c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1569f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x1569f5f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1569f5f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1569f5f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1569f61` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x1569f6c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 37 | `0x1569f6c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x1569f6c` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x1569f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x1569f6c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1569f73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1569f75` | **CBRANCH** | `` | `(ram, 0x1569fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x1569f75` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1569f7b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x1569f7e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x1569f81` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x1569f81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x1569f83` | **CBRANCH** | `` | `(ram, 0x1569fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x1569f83` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1569f85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x1569f89` | **CBRANCH** | `` | `(ram, 0x1569fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x1569f89` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1569f8b` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| 54 | `0x1569f8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x1569f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1569f8e` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x1569f91` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x1569f91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1569f93` | **CBRANCH** | `` | `(ram, 0x1569f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1569f98` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xa, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 61 | `0x1569f98` | **CBRANCH** | `` | `(ram, 0x1569fa0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x1569f98` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1569f9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1569f9c` | **CBRANCH** | `` | `(ram, 0x1569fb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x1569f9c` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1569fa0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x1569fa0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1569fa1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x1569fa6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000081, 4)` | Signed integer less-than (<) |
| 70 | `0x1569fa6` | **CBRANCH** | `` | `(ram, 0x1569f5f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 71 | `0x1569fa6` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x1569fa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x1569faa` | **CBRANCH** | `` | `(ram, 0x1569fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x1569faa` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 75 | `0x1569faa` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1569fb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1569fbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x1569fc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x1569fc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1569fc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x1569fc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |