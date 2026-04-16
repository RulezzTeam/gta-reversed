# P-code Listing: `FUN_006e4510`

> **Function:** `FUN_006e4510` | **Entry:** `0x6e4510` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[11] | float[11 | — |
| int | int | — |
| float * | float | — |
| undefined * * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4520` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 1 | `0x6e4520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6e4520` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e4527` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x8d3698, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e4527` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 5 | `0x6e4527` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6e452d` | **INT_EQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x6e452f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6e4534` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e4534` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 10 | `0x6e4534` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6e4538` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6e4538` | **CBRANCH** | `` | `(ram, 0x6e453a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6e4538` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x6e4538` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 15 | `0x6e4538` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 16 | `0x6e4538` | **BRANCH** | `` | `(ram, 0x6e4538, 1)` | Unconditional jump to target address |
| 17 | `0x6e4538` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6e4538` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6e4538` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6e4538` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e4538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6e4538` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6e4538` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6e4538` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 25 | `0x6e4538` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 26 | `0x6e4538` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 27 | `0x6e4538` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6e453a` | **CBRANCH** | `` | `(ram, 0x6e4596, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e453a` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6e453a` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6e4540` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x100000cc, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x6e4540` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6e4540` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6e4540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6e4544` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x6e4546` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000cc, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x6e4546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6e4546` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6e4549` | **CBRANCH** | `` | `(ram, 0x6e4590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6e4549` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6e454b` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x100000cc, 4), (const, 0x1c, 4)` | Integer addition |
| 42 | `0x6e454b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6e454b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6e454e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6e4550` | **CBRANCH** | `` | `(ram, 0x6e4590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e4550` | **COPY** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6e4552` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x100000cc, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x6e4552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6e4552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6e4555` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6e4555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6e4555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6e4558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6e455a` | **CBRANCH** | `` | `(ram, 0x6e4561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6e455c` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x6e455c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6e455f` | **BRANCH** | `` | `(ram, 0x6e4564, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6e4561` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x6e4561` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6e4564` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x6e4568` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 62 | `0x6e4568` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x6e456e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6e456e` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x6e456e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6e4573` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x6e4577` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x6e4579` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x6e457f` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 70 | `0x6e4583` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000050, 4)` | Test whether floating-point value is NaN |
| 71 | `0x6e4583` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000044, 4)` | Test whether floating-point value is NaN |
| 72 | `0x6e4583` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 73 | `0x6e4583` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000044, 4)` | Floating-point less-than |
| 74 | `0x6e4583` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000050, 4), (unique, 0x10000044, 4)` | Floating-point equality comparison |
| 75 | `0x6e4583` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000a2, 2), (const, 0x8, 4)` | Left bit shift |
| 76 | `0x6e4583` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6e4583` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 78 | `0x6e4583` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 79 | `0x6e4583` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6e4583` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 81 | `0x6e4583` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 82 | `0x6e4583` | **INT_ZEXT** | `(unique, 0x100000a2, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x6e4585` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x6e4585` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 85 | `0x6e4585` | **INT_RIGHT** | `(unique, 0x100000d7, 4)` | `(unique, 0x10000123, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6e4585` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6e4589` | **INT_NOTEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x6e458e` | **CBRANCH** | `` | `(ram, 0x6e45a1, 1), (unique, 0x100000d4, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6e458e` | **BOOL_OR** | `(unique, 0x100000d4, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000009b, 1)` | Boolean OR |
| 90 | `0x6e458e` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6e4598` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6e459e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 93 | `0x6e45a3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x6e45a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |