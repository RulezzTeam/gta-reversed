# P-code Listing: `FUN_0064e740`

> **Function:** `FUN_0064e740` | **Entry:** `0x64e740` | **Total ops:** 453

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3d10` | `0x6e3d10` | — | [method.md](../FUN_006e3d10_0x6e3d10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_006bf230` | `0x6bf230` | — | [method.md](../FUN_006bf230_0x6bf230/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e740` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64e74a` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000038a, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x64e74a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x64e74a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x64e74a` | **CAST** | `(unique, 0x1000038a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 5 | `0x64e74a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64e74f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x64e74f` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x64e74f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000259, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x64e756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x64e756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 11 | `0x64e756` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x64e75d` | **CBRANCH** | `` | `(ram, 0x64ea16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x64e763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x64e763` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x64e769` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 16 | `0x64e769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x64e769` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x64e76f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x64e772` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x64e772` | **INT_AND** | `(unique, 0x10000045, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x64e775` | **CBRANCH** | `` | `(ram, 0x64ea16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x64e77b` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 23 | `0x64e77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x64e77b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 25 | `0x64e77b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x64e786` | **CBRANCH** | `` | `(ram, 0x64e79c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x64e788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x64e78b` | **CBRANCH** | `` | `(ram, 0x64e792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x64e78d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x64e790` | **CBRANCH** | `` | `(ram, 0x64e79c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x64e792` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x64e79a` | **BRANCH** | `` | `(ram, 0x64e7a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x64e79c` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 34 | `0x64e79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x64e79c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x64e7a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 37 | `0x64e7a6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x64e7a9` | **CBRANCH** | `` | `(ram, 0x64e7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x64e7ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x64e7ae` | **CBRANCH** | `` | `(ram, 0x64e7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x64e7b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x64e7b3` | **CBRANCH** | `` | `(ram, 0x64e7c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x64e7b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x64e7b8` | **CBRANCH** | `` | `(ram, 0x64e7c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x64e7ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x64e7bd` | **CBRANCH** | `` | `(ram, 0x64e7d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x64e7bd` | **COPY** | `(unique, 0x1000032e, 4)` | `(unique, 0x100003c6, 4)` | Direct copy/assignment of a value |
| 48 | `0x64e7bd` | **CAST** | `(unique, 0x100003c6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x64e7bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x64e7c4` | **BRANCH** | `` | `(ram, 0x64e7d5, 1)` | Unconditional jump to target address |
| 51 | `0x64e7c4` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x64e7c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x64e7cb` | **BRANCH** | `` | `(ram, 0x64e7d5, 1)` | Unconditional jump to target address |
| 54 | `0x64e7cb` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x64e7cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x64e7cf` | **BRANCH** | `` | `(ram, 0x64e7d5, 1)` | Unconditional jump to target address |
| 57 | `0x64e7cf` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x64e7d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x64e7e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x64e7ee` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 61 | `0x64e7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x64e7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x64e7ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x64e805` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x64e809` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x64e80d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x64e817` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 68 | `0x64e81e` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 69 | `0x64e81e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x64e81e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 71 | `0x64e81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x64e822` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 73 | `0x64e822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x64e822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x64e825` | **CBRANCH** | `` | `(ram, 0x64e82a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x64e827` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x64e82a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 78 | `0x64e82a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x64e834` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (unique, 0x100003ee, 4)` | Floating-point addition |
| 80 | `0x64e834` | **CAST** | `(unique, 0x100003ee, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x64e838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x64e838` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x64e83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x64e83f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x64e842` | **FLOAT_NEG** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 86 | `0x64e84c` | **BRANCH** | `` | `(ram, 0x64e91b, 1)` | Unconditional jump to target address |
| 87 | `0x64e84c` | **COPY** | `(unique, 0x10000336, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x64e851` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 89 | `0x64e851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x64e851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 91 | `0x64e851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x64e855` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 93 | `0x64e855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x64e855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x64e858` | **CBRANCH** | `` | `(ram, 0x64e85d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x64e85a` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x64e85d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 98 | `0x64e85d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x64e863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x64e863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x64e86a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x64e86a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x64e871` | **BRANCH** | `` | `(ram, 0x64e8b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x64e873` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 105 | `0x64e873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x64e873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x64e876` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 108 | `0x64e876` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x64e879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x64e883` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (unique, 0x100003da, 4)` | Floating-point addition |
| 111 | `0x64e883` | **CAST** | `(unique, 0x100003da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x64e887` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 113 | `0x64e887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x64e887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x64e88e` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 116 | `0x64e88e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x64e88e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x64e891` | **FLOAT_NEG** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 119 | `0x64e89b` | **BRANCH** | `` | `(ram, 0x64e91b, 1)` | Unconditional jump to target address |
| 120 | `0x64e89b` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x64e89d` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 122 | `0x64e89d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x64e89d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x64e8a0` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 125 | `0x64e8a0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x64e8a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x64e8a9` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 128 | `0x64e8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x64e8a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x64e8b0` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 131 | `0x64e8b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x64e8b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x64e8b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x64e8b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x64e8b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x64e8bb` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000040a, 4)` | Floating-point addition |
| 137 | `0x64e8bb` | **CAST** | `(unique, 0x1000040a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x64e8c7` | **FLOAT_NEG** | `(unique, 0x100000ae, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 139 | `0x64e8c9` | **BRANCH** | `` | `(ram, 0x64e91f, 1)` | Unconditional jump to target address |
| 140 | `0x64e8c9` | **COPY** | `(unique, 0x1000033a, 4)` | `(unique, 0x100000ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x64e8cb` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 142 | `0x64e8cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x64e8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 144 | `0x64e8cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x64e8cf` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 146 | `0x64e8cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x64e8cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x64e8d2` | **CBRANCH** | `` | `(ram, 0x64e8d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x64e8d4` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x64e8d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 151 | `0x64e8d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x64e8dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x64e8dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x64e8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x64e8e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x64e90f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x64e913` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x64e917` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x64e917` | **COPY** | `(unique, 0x1000033e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x64e91f` | **MULTIEQUAL** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000033e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000a2, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x64e91f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x64e923` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x64e937` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 169 | `0x64e947` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 170 | `0x64e94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x64e94f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x64e955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x64e964` | **CBRANCH** | `` | `(ram, 0x64e97a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x64e964` | **COPY** | `(unique, 0x1000037e, 4)` | `(unique, 0x100000ba, 4)` | Direct copy/assignment of a value |
| 175 | `0x64e964` | **COPY** | `(unique, 0x10000382, 4)` | `(unique, 0x100000ce, 4)` | Direct copy/assignment of a value |
| 176 | `0x64e964` | **COPY** | `(unique, 0x10000386, 4)` | `(unique, 0x100000da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x64e966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x64e966` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x64e96c` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 180 | `0x64e96c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x64e96c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 182 | `0x64e96c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x64e96c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x64e973` | **CBRANCH** | `` | `(ram, 0x64e98e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x64e975` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x64e978` | **CBRANCH** | `` | `(ram, 0x64e98e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x64e97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031e, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x64e97e` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 189 | `0x64e97e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x64e97e` | **CALLIND** | `(unique, 0x10000416, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 191 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ba, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ce, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000da, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x64e97e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x64e97e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x64e97e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000037e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x64e97e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000382, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x64e97e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000386, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x64e97e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| 204 | `0x64e97e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000416, 10)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x64e984` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f733333, 4)` | P-code operation |
| 206 | `0x64e984` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 207 | `0x64e98a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 208 | `0x64e98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000ce, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000037e, 4), (unique, 0x1000037e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000382, 4), (unique, 0x10000382, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x64e98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000386, 4), (unique, 0x10000386, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x64e98e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x64e991` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x64e997` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x64e99c` | **CALL** | `(unique, 0x10000420, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 225 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x64e99c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x64e99c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x64e99c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x64e99c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x64e99c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x64e99c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x64e9a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x64e9a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x64e9a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x64e9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x64e9aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x64e9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x64e9b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x64e9b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x64e9bd` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 247 | `0x64e9bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x64e9c0` | **CBRANCH** | `` | `(ram, 0x64e9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x64e9c2` | **PTRADD** | `(unique, 0x10000428, 4)` | `(unique, 0x1000031e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x64e9c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x64e9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 252 | `0x64e9c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x64e9cf` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 254 | `0x64e9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x64e9d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x64e9d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x64e9d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x64e9e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x64e9ed` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x64e9f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x64ea00` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x64ea08` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 263 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000102, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000010e, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000126, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x64ea08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x64ea08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x64ea08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x64ea08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x64ea08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x64ea11` | **BRANCH** | `` | `(ram, 0x64ec58, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x64ea1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x64ea1d` | **CBRANCH** | `` | `(ram, 0x64eaef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x64ea2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x64ea43` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 280 | `0x64ea43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x64ea43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x64ea43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x64ea58` | **FLOAT_NEG** | `(unique, 0x10000146, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 284 | `0x64ea5a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x64ea5e` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 286 | `0x64ea5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x64ea5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x64ea61` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x64ea69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x64ea6c` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 291 | `0x64ea6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x64ea6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x64ea6f` | **FLOAT_NEG** | `(unique, 0x1000015e, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 294 | `0x64ea71` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x64ea75` | **CBRANCH** | `` | `(ram, 0x64ea7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x64ea77` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x64ea7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 298 | `0x64ea7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x64ea7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x64ea7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x64ea87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x64ea87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x64ea8a` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (unique, 0x10000146, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x64ea90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x64ea90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x64eaa3` | **FLOAT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x64eaab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x64eabc` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x64eac2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x64ead8` | **CALL** | `(unique, 0x100003ba, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 311 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000152, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000186, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000176, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x64ead8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x64ead8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x64ead8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000346, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x64ead8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000035a, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x64ead8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000036e, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x64ead8` | **COPY** | `(unique, 0x10000346, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| 324 | `0x64ead8` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| 325 | `0x64ead8` | **COPY** | `(unique, 0x1000036e, 4)` | `(unique, 0x10000176, 4)` | Direct copy/assignment of a value |
| 326 | `0x64ead8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x64eadd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x64eae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x64eae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x64eaea` | **BRANCH** | `` | `(ram, 0x64ec55, 1)` | Unconditional jump to target address |
| | | | | | |
| 331 | `0x64eb04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x64eb0f` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 333 | `0x64eb0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x64eb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x64eb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x64eb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x64eb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x64eb0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x64eb14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x64eb23` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x64eb27` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x64eb2b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x64eb2f` | **CBRANCH** | `` | `(ram, 0x64eb4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x64eb31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x64eb34` | **CBRANCH** | `` | `(ram, 0x64eb4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x64eb36` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 347 | `0x64eb36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x64eb36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 349 | `0x64eb36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x64eb3a` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 351 | `0x64eb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x64eb3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x64eb3d` | **CBRANCH** | `` | `(ram, 0x64eb42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x64eb3f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x64eb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 356 | `0x64eb42` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x64eb48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x64eb48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x64eb4b` | **BRANCH** | `` | `(ram, 0x64eb5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 360 | `0x64eb4d` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 361 | `0x64eb4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x64eb4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x64eb50` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 364 | `0x64eb50` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x64eb55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x64eb5b` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 367 | `0x64eb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x64eb5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x64eb5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x64eb5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 371 | `0x64eb5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x64eb5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x64eb5e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x64eb5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x64eb69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x64eb69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x64eb70` | **CBRANCH** | `` | `(ram, 0x64ebc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x64eb72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x64eb75` | **CBRANCH** | `` | `(ram, 0x64eb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x64eb77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x64eb7a` | **CBRANCH** | `` | `(ram, 0x64eb8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x64eb80` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x64eb8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x64ebac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x64ebb3` | **CALL** | `` | `(ram, 0x6bf230, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 386 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x64ebb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x64ebb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x64ebbc` | **BRANCH** | `` | `(ram, 0x64ec5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 396 | `0x64ebc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x64ebc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 398 | `0x64ebc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x64ebca` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 400 | `0x64ebca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x64ebca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x64ebd0` | **CBRANCH** | `` | `(ram, 0x64ebdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x64ebd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x64ebd5` | **CBRANCH** | `` | `(ram, 0x64ebdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x64ebdb` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x64ebdd` | **BRANCH** | `` | `(ram, 0x64ebf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x64ebe3` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x64ebf1` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 409 | `0x64ebf3` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x64ebf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x64ebf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x64ebf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x64ec00` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(unique, 0x100001fa, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 414 | `0x64ec14` | **FLOAT_SUB** | `(unique, 0x1000022a, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 415 | `0x64ec18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x64ec2a` | **FLOAT_SUB** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x64ec32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x64ec43` | **CALL** | `(unique, 0x100003ae, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 419 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001fa, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000021e, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000022a, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000023e, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x64ec43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x64ec43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x64ec43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000342, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x64ec43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000356, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x64ec43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000036a, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x64ec43` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x1000021e, 4)` | Direct copy/assignment of a value |
| 432 | `0x64ec43` | **COPY** | `(unique, 0x10000356, 4)` | `(unique, 0x1000022a, 4)` | Direct copy/assignment of a value |
| 433 | `0x64ec43` | **COPY** | `(unique, 0x1000036a, 4)` | `(unique, 0x1000023e, 4)` | Direct copy/assignment of a value |
| 434 | `0x64ec43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x64ec48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x64ec4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x64ec4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x64ec55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x64ec55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x64ec55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x64ec55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x64ec55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x64ec5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x64ec5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x64ec5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x64ec65` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 447 | `0x64ec6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 448 | `0x64ec6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x64ec71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 450 | `0x64ec71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x64ec74` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x64ec7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |