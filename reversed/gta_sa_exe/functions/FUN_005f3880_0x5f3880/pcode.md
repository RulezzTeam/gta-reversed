# P-code Listing: `FUN_005f3880`

> **Function:** `FUN_005f3880` | **Entry:** `0x5f3880` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1670` | `0x5f1670` | — | [method.md](../FUN_005f1670_0x5f1670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3884` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5f3884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f3884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f388a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5f388c` | **CBRANCH** | `` | `(ram, 0x5f3893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5f388e` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x5f388e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5f3891` | **BRANCH** | `` | `(ram, 0x5f3896, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5f3893` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5f3893` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5f3896` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x5f389e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5f38a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x5f38a0` | **FLOAT_SUB** | `(unique, 0x10000016, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x5f38a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5f38a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5f38a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5f38a5` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 18 | `0x5f38a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5f38a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5f38a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5f38ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5f38ab` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x5f38ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5f38ae` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x5f38ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5f38ae` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5f38ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5f38b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x5f38b2` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f38b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000169, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5f38b9` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x5f38b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5f38b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5f38bc` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 35 | `0x5f38bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5f38bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5f38c1` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x5f38c5` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000ba, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5f38c7` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x5f38cb` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000016, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5f38cd` | **FLOAT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x5f38d1` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5f38d3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000004a, 4)` | Test whether floating-point value is NaN |
| 44 | `0x5f38d3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000003e, 4)` | Test whether floating-point value is NaN |
| 45 | `0x5f38d3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 46 | `0x5f38d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004a, 4), (unique, 0x1000003e, 4)` | Floating-point less-than |
| 47 | `0x5f38d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004a, 4), (unique, 0x1000003e, 4)` | Floating-point equality comparison |
| 48 | `0x5f38d3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000164, 2), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x5f38d3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5f38d3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 51 | `0x5f38d3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 52 | `0x5f38d3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5f38d3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 54 | `0x5f38d3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 55 | `0x5f38d3` | **INT_ZEXT** | `(unique, 0x10000164, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x5f38d9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x5f38dd` | **INT_EQUAL** | `(unique, 0x1000015d, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5f38e2` | **CBRANCH** | `` | `(ram, 0x5f395e, 1), (unique, 0x10000166, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5f38e2` | **BOOL_AND** | `(unique, 0x10000166, 1)` | `(unique, 0x10000167, 1), (unique, 0x1000015d, 1)` | Boolean AND |
| 60 | `0x5f38e2` | **BOOL_NEGATE** | `(unique, 0x10000167, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 61 | `0x5f38e8` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x5f38e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5f38e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5f38eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5f38ed` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5f38ef` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5f38f2` | **BRANCH** | `` | `(ram, 0x5f38f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x5f38f4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x5f38f7` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x5f38f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5f38f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5f38f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5f38fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5f3908` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| | | | | | |
| 75 | `0x5f390d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x5f3912` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x5f3917` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5f391d` | **CALL** | `` | `(ram, 0x5f1670, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| | | | | | |
| 79 | `0x5f3925` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5f3927` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x5f3930` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5f3930` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5f3930` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5f3930` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5f3933` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 86 | `0x5f3933` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5f3935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5f3935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5f3938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5f3938` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 91 | `0x5f3938` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5f393b` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000106, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x5f393d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5f393d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5f3940` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 96 | `0x5f3940` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x5f3942` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000010e, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x5f3944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 99 | `0x5f3944` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 100 | `0x5f3944` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f3944` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ad, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5f3948` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000122, 4)` | Test whether floating-point value is NaN |
| 103 | `0x5f3948` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Floating-point less-than |
| 104 | `0x5f3948` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 105 | `0x5f3948` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x5f3948` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 107 | `0x5f3948` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5f3948` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 109 | `0x5f3948` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 110 | `0x5f3948` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x5f3948` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 112 | `0x5f3948` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 113 | `0x5f3953` | **CBRANCH** | `` | `(ram, 0x5f3965, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5f3955` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5f3956` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5f395c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 117 | `0x5f395c` | **CBRANCH** | `` | `(ram, 0x5f3930, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5f395e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x5f395e` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5f3964` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x5f3965` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x100001b9, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x5f3965` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 123 | `0x5f3965` | **SUBPIECE** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001be, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x5f3965` | **INT_RIGHT** | `(unique, 0x100001be, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 125 | `0x5f396b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |