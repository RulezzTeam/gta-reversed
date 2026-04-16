# P-code Listing: `FUN_0061d6f0`

> **Function:** `FUN_0061d6f0` | **Entry:** `0x61d6f0` | **Total ops:** 548

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056d270` | `0x56d270` | — | [method.md](../FUN_0056d270_0x56d270/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| float * | float | — |
| float10 | float10 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61d6f0` | **COPY** | `(unique, 0x100003bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61d6f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56d270, 8)` | Direct function call |
| 2 | `0x61d6f6` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x61d6f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x61d6f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x61d6fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x61d6fb` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x61d6fd` | **CBRANCH** | `` | `(ram, 0x61d706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x61d703` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x61d703` | **COPY** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x61d706` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 11 | `0x61d706` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x61d706` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x61d706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x61d710` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 15 | `0x61d713` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x61d71e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x61d71e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f3, 4)` | Load value from memory address |
| 18 | `0x61d71e` | **FLOAT_ADD** | `(unique, 0x10000324, 4)` | `(ram, 0xc177ec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19 | `0x61d71e` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0xc1710c, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x61d71e` | **CAST** | `(unique, 0x100003f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x61d72b` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x61d72b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x61d72b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61d72e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x61d730` | **FLOAT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x10000324, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x61d732` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x61d73a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x61d742` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x61d74e` | **FLOAT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000324, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x61d758` | **CBRANCH** | `` | `(ram, 0x61d8cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x61d75e` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 32 | `0x61d75e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x61d75e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x61d761` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x61d764` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x61d767` | **CBRANCH** | `` | `(ram, 0x61d8bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x61d771` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x61d778` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 39 | `0x61d778` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x61d778` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x61d778` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x61d778` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x61d778` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x61d778` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x61d780` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 46 | `0x61d780` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x61d780` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x61d780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61d780` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61d780` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61d780` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x61d785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x61d787` | **CBRANCH** | `` | `(ram, 0x61d7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x61d789` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x61d789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x61d789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x61d78c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x61d78e` | **CBRANCH** | `` | `(ram, 0x61d795, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x61d790` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x61d793` | **BRANCH** | `` | `(ram, 0x61d798, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x61d795` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 62 | `0x61d798` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x61d798` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x61d798` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x61d798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x61d79b` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x61d7a1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000070, 4)` | Test whether floating-point value is NaN |
| 68 | `0x61d7a1` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xfffffffffffffffc, 4)` | Test whether floating-point value is NaN |
| 69 | `0x61d7a1` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 70 | `0x61d7a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| 71 | `0x61d7a1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000070, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point equality comparison |
| 72 | `0x61d7a1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000310, 2), (const, 0x8, 4)` | Left bit shift |
| 73 | `0x61d7a1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x61d7a1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 75 | `0x61d7a1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 76 | `0x61d7a1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x61d7a1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 78 | `0x61d7a1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 79 | `0x61d7a1` | **INT_ZEXT** | `(unique, 0x10000310, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x61d7a5` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x61d7a5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 82 | `0x61d7a5` | **INT_RIGHT** | `(unique, 0x100003a7, 4)` | `(unique, 0x1000040b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x61d7a5` | **CAST** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x61d7a7` | **INT_NOTEQUAL** | `(unique, 0x100002cc, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x61d7aa` | **CBRANCH** | `` | `(ram, 0x61d7cd, 1), (unique, 0x1000033e, 1)` | Conditional branch based on boolean condition |
| 86 | `0x61d7aa` | **BOOL_OR** | `(unique, 0x1000033e, 1)` | `(unique, 0x52e00, 1), (unique, 0x100002cc, 1)` | Boolean OR |
| | | | | | |
| 87 | `0x61d7ac` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x61d7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x61d7ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x61d7af` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 91 | `0x61d7af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x61d7af` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 93 | `0x61d7af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x61d7af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x61d7b9` | **CBRANCH** | `` | `(ram, 0x61d8c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x61d7c3` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0x1000032c, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x61d7cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000032c, 4), (unique, 0x1000032c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x61d7d9` | **CALL** | `(unique, 0x10000417, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 99 | `0x61d7d9` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x61d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x61d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x61d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x61d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x61d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x61d7d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x61d7e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x61d7e2` | **CBRANCH** | `` | `(ram, 0x61d80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x61d7e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x61d7e8` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 110 | `0x61d7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x61d7e8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 112 | `0x61d7e8` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x61d7e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61d7e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61d7e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61d7e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61d7e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61d7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x61d7eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x61d7f0` | **CBRANCH** | `` | `(ram, 0x61d80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x61d7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x61d7f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x61d7f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x61d7f7` | **CBRANCH** | `` | `(ram, 0x61d80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x61d7f9` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 126 | `0x61d7f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x61d7f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x61d7fc` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 129 | `0x61d7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x61d7fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x61d7ff` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x61d7ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x61d7ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x61d802` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 135 | `0x61d802` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 136 | `0x61d802` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 137 | `0x61d802` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 138 | `0x61d802` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 139 | `0x61d802` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000312, 2), (const, 0x8, 4)` | Left bit shift |
| 140 | `0x61d802` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x61d802` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 142 | `0x61d802` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 143 | `0x61d802` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x61d802` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 145 | `0x61d802` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 146 | `0x61d802` | **INT_ZEXT** | `(unique, 0x10000312, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x61d804` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 148 | `0x61d804` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 149 | `0x61d804` | **INT_RIGHT** | `(unique, 0x100003ab, 4)` | `(unique, 0x1000042b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x61d804` | **CAST** | `(unique, 0x1000042b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x61d806` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000030c, 1), (unique, 0x100002d8, 1)` | Boolean AND |
| 152 | `0x61d806` | **INT_EQUAL** | `(unique, 0x100002d8, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 153 | `0x61d806` | **BOOL_NEGATE** | `(unique, 0x1000030c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 154 | `0x61d809` | **CBRANCH** | `` | `(ram, 0x61dac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x61d80f` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61d80f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x61d80f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x61d80f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x61d80f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x61d80f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x61d812` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 162 | `0x61d812` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x61d812` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x61d812` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x61d812` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x61d812` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x61d812` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x61d817` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x61d817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x61d817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x61d81a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x61d81c` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 173 | `0x61d81c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x61d81f` | **CBRANCH** | `` | `(ram, 0x61d824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x61d821` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x61d821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x61d824` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 178 | `0x61d824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x61d824` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x61d824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x61d827` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x61d827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x61d827` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x61d82a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x61d82c` | **CBRANCH** | `` | `(ram, 0x61d833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x61d82e` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 187 | `0x61d82e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x61d831` | **BRANCH** | `` | `(ram, 0x61d836, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x61d833` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x61d833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x61d836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 192 | `0x61d836` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x61d838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 194 | `0x61d838` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x61d83a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x61d83a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x61d83d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x61d83d` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 199 | `0x61d83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x61d840` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x61d840` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x61d843` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x61d843` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 204 | `0x61d843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x61d846` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 206 | `0x61d846` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x61d846` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 208 | `0x61d846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x61d84b` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 210 | `0x61d84b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x61d84b` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x1000011c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 212 | `0x61d84b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x61d84e` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x61d852` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 215 | `0x61d852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x61d852` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 217 | `0x61d852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x61d855` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| | | | | | |
| 219 | `0x61d857` | **FLOAT_ABS** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d0, 4)` | Floating-point absolute value |
| | | | | | |
| 220 | `0x61d859` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000d8, 4)` | Test whether floating-point value is NaN |
| 221 | `0x61d859` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xffffffffffffffd4, 4)` | Test whether floating-point value is NaN |
| 222 | `0x61d859` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 223 | `0x61d859` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d8, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 224 | `0x61d859` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d8, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| 225 | `0x61d859` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x61d859` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 227 | `0x61d859` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x61d859` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 229 | `0x61d859` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 230 | `0x61d859` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 231 | `0x61d859` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 232 | `0x61d859` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 233 | `0x61d85d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x61d85d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 235 | `0x61d85d` | **INT_RIGHT** | `(unique, 0x100003af, 4)` | `(unique, 0x10000457, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x61d85d` | **CAST** | `(unique, 0x10000457, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x61d862` | **CBRANCH** | `` | `(ram, 0x61d8c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x61d866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 239 | `0x61d866` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x61d866` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x61d866` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x61d866` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x61d866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x61d866` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x61d86b` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x61d86b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x61d86b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x61d86e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x61d870` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 250 | `0x61d873` | **CBRANCH** | `` | `(ram, 0x61d878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x61d875` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 252 | `0x61d878` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 253 | `0x61d878` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x61d878` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x61d878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x61d87b` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x61d87b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x61d87b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x61d87e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x61d880` | **CBRANCH** | `` | `(ram, 0x61d887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x61d882` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 262 | `0x61d885` | **BRANCH** | `` | `(ram, 0x61d88a, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x61d887` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 264 | `0x61d88a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x61d88d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x61d892` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x4, ...` | Direct function call |
| 267 | `0x61d892` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x61d892` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x61d892` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x61d892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x61d892` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x61d892` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x61d89b` | **CALL** | `(unique, 0x10000467, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 274 | `0x61d89b` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x61d89b` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x61d89b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x61d89b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x61d89b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x61d89b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x61d89b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x61d89b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000467, 10)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x61d8a0` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 283 | `0x61d8a2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000328, 4)` | P-code operation |
| 284 | `0x61d8a2` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 285 | `0x61d8a2` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 286 | `0x61d8a2` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 287 | `0x61d8a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 288 | `0x61d8a2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 289 | `0x61d8a2` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x61d8a2` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 291 | `0x61d8a2` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x61d8a2` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 293 | `0x61d8a2` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 294 | `0x61d8a2` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x61d8a2` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 296 | `0x61d8a2` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 297 | `0x61d8a9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 298 | `0x61d8ae` | **CBRANCH** | `` | `(ram, 0x61d8c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x61d8b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x61d8b0` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x61d8b2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100003b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 302 | `0x61d8b2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 303 | `0x61d8b2` | **INT_RIGHT** | `(unique, 0x100003b3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 304 | `0x61d8b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 305 | `0x61d8b8` | **COPY** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x61d8bb` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 307 | `0x61d8bb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x61d8bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 309 | `0x61d8bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x61d8c1` | **CBRANCH** | `` | `(ram, 0x61d8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x61d8c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x61d8c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x61d8c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x61d8c3` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000032c, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x61d8c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x61d8c5` | **CBRANCH** | `` | `(ram, 0x61dac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x61d8cb` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000032c, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x61d8cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x61d8cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 330 | `0x61d8cd` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x61d8cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x61d8cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x61d8cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x61d8cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x61d8cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x61d8d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x61d8d2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 338 | `0x61d8d4` | **CBRANCH** | `` | `(ram, 0x61dac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x61d8db` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 340 | `0x61d8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x61d8db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x61d8e1` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 343 | `0x61d8e7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x61d8ef` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x61d8f7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x61d8ff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x61d901` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 348 | `0x61d901` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 349 | `0x61d901` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 350 | `0x61d901` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x61d901` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x61d901` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x61d901` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x61d901` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x61d905` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x61d907` | **CBRANCH** | `` | `(ram, 0x61da7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 363 | `0x61d907` | **COPY** | `(unique, 0x100003bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 364 | `0x61d907` | **COPY** | `(unique, 0x100003cf, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 365 | `0x61d907` | **COPY** | `(unique, 0x100003df, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x61d911` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x61d918` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x3, 4),...` | Direct function call |
| 368 | `0x61d918` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x61d918` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x61d918` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x61d918` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x61d918` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x61d918` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x61d91d` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 375 | `0x61d91d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x61d91d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 377 | `0x61d91d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x61d924` | **CBRANCH** | `` | `(ram, 0x61d94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x61d926` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x100003bb, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x61d926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x61d926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x61d929` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x61d92b` | **CBRANCH** | `` | `(ram, 0x61d932, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x61d92d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 385 | `0x61d930` | **BRANCH** | `` | `(ram, 0x61d935, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x61d932` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 387 | `0x61d935` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 388 | `0x61d935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x61d935` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x61d935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x61d938` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x61d944` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000174, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 393 | `0x61d947` | **CBRANCH** | `` | `(ram, 0x61da7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 394 | `0x61d947` | **COPY** | `(unique, 0x100003c3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 395 | `0x61d947` | **COPY** | `(unique, 0x100003d3, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 396 | `0x61d947` | **COPY** | `(unique, 0x100003e3, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x61d94d` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x100003bb, 4), (const, 0x14, 4)` | Integer addition |
| 398 | `0x61d94d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x61d94d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x61d950` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x61d952` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 402 | `0x61d952` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x61d955` | **CBRANCH** | `` | `(ram, 0x61d95a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x61d957` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x100003bb, 4), (const, 0x4, 4)` | Integer addition |
| 405 | `0x61d957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x61d95a` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 407 | `0x61d95a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x61d95a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x61d95a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x61d95d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x61d95f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x61d962` | **CBRANCH** | `` | `(ram, 0x61d967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x61d964` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 414 | `0x61d964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x61d967` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 416 | `0x61d967` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x61d969` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 418 | `0x61d969` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 419 | `0x61d96f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x61d96f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x61d972` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x61d972` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 423 | `0x61d972` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x61d979` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x61d979` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x61d97c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x61d97c` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 428 | `0x61d97c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x61d981` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x61d981` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 431 | `0x61d981` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x61d988` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x61d988` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 434 | `0x61d988` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x61d98b` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000204, 4)` | Floating-point addition |
| | | | | | |
| 436 | `0x61d991` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x61d991` | **FLOAT_MULT** | `(unique, 0x10000228, 4)` | `(unique, 0x10000188, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 438 | `0x61d991` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x61d994` | **FLOAT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000020c, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x61d996` | **FLOAT_ABS** | `(unique, 0x10000220, 4)` | `(unique, 0x10000218, 4)` | Floating-point absolute value |
| | | | | | |
| 441 | `0x61d998` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000220, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 442 | `0x61d9a1` | **CBRANCH** | `` | `(ram, 0x61da79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x61d9a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x61d9a7` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 445 | `0x61d9a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x61d9ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x61d9ae` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 448 | `0x61d9ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x61d9b1` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 450 | `0x61d9b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 451 | `0x61d9b7` | **FLOAT_MULT** | `(unique, 0x100001e4, 4)` | `(unique, 0x10000188, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x61d9b9` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001c8, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x61d9bb` | **FLOAT_ABS** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d4, 4)` | Floating-point absolute value |
| | | | | | |
| 454 | `0x61d9bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dc, 4), (unique, 0x10000328, 4)` | Floating-point less-than |
| | | | | | |
| 455 | `0x61d9c6` | **CBRANCH** | `` | `(ram, 0x61da7b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x61d9c6` | **COPY** | `(unique, 0x100003c7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 457 | `0x61d9c6` | **COPY** | `(unique, 0x100003d7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 458 | `0x61d9c6` | **COPY** | `(unique, 0x100003e7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x61d9cc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000188, 4)` | P-code operation |
| | | | | | |
| 460 | `0x61d9d0` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 461 | `0x61d9d2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000194, 4)` | P-code operation |
| | | | | | |
| 462 | `0x61d9d6` | **CALLOTHER** | `(unique, 0x10000499, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 463 | `0x61d9d6` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000499, 10)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x61d9d8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 465 | `0x61d9dc` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x100003bb, 4), (const, 0x558, 4)` | Integer addition |
| 466 | `0x61d9dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x61d9dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x61d9e2` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 469 | `0x61d9e6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc0490fdb, 4), (unique, 0x1000024c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 470 | `0x61d9f1` | **CBRANCH** | `` | `(ram, 0x61d9fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x61d9f3` | **FLOAT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x1000024c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 472 | `0x61d9f9` | **BRANCH** | `` | `(ram, 0x61da0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x61da03` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000024c, 4)` | Floating-point less-than |
| | | | | | |
| 474 | `0x61da06` | **CBRANCH** | `` | `(ram, 0x61da0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x61da08` | **FLOAT_SUB** | `(unique, 0x10000254, 4)` | `(unique, 0x1000024c, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 476 | `0x61da0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Floating-point less-than |
| 477 | `0x61da0e` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000024c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x61da19` | **CBRANCH** | `` | `(ram, 0x61da21, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x61da1b` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000250, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x61da21` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000264, 4), (const, 0x3f860a92, 4)` | Floating-point less-than |
| 481 | `0x61da21` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x61da2c` | **CBRANCH** | `` | `(ram, 0x61da79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x61da32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x61da34` | **CBRANCH** | `` | `(ram, 0x61da67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x61da36` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 486 | `0x61da36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x61da36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x61da3c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 489 | `0x61da3c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 490 | `0x61da44` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x61da47` | **CBRANCH** | `` | `(ram, 0x61da5c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x61da49` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 493 | `0x61da49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 494 | `0x61da49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x61da57` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 496 | `0x61da5a` | **CBRANCH** | `` | `(ram, 0x61da67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x61da5c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 498 | `0x61da65` | **CBRANCH** | `` | `(ram, 0x61da79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x61da77` | **BRANCH** | `` | `(ram, 0x61da7b, 1)` | Unconditional jump to target address |
| 500 | `0x61da77` | **COPY** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 501 | `0x61da77` | **COPY** | `(unique, 0x100003db, 4)` | `(unique, 0x10000264, 4)` | Direct copy/assignment of a value |
| 502 | `0x61da77` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x61da7b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x61da7b` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003e3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x61da7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x61da7f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 514 | `0x61da7f` | **CBRANCH** | `` | `(ram, 0x61d901, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x61da89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x61da8c` | **CBRANCH** | `` | `(ram, 0x61daa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x61da93` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x100003bb, 4), (const, 0x55c, 4)` | Integer addition |
| 518 | `0x61da93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 519 | `0x61da93` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x61da93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x61da9a` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100003b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 522 | `0x61da9a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 523 | `0x61da9a` | **INT_RIGHT** | `(unique, 0x100003b7, 4)` | `(unique, 0x100004b3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 524 | `0x61da9a` | **CAST** | `(unique, 0x100004b3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x61daa0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 526 | `0x61daa0` | **COPY** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x61daa3` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x100003bb, 4), (const, 0x568, 4)` | Integer addition |
| 528 | `0x61daa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 529 | `0x61daa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x61daa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 531 | `0x61daab` | **CBRANCH** | `` | `(ram, 0x61dac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x61daad` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 533 | `0x61daad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x61daad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x61dab0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 536 | `0x61dab3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x61dab6` | **CBRANCH** | `` | `(ram, 0x61dac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x61dab8` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 539 | `0x61dab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 540 | `0x61dab8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x61dabe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x61dac0` | **CBRANCH** | `` | `(ram, 0x61d8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x61dac6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x61dac6` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x61dac8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 546 | `0x61dace` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 547 | `0x61dace` | **COPY** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |