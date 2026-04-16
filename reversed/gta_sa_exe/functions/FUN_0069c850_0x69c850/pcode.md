# P-code Listing: `FUN_0069c850`

> **Function:** `FUN_0069c850` | **Entry:** `0x69c850` | **Total ops:** 265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69c863` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x69c863` | **COPY** | `(unique, 0x1000036e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x69c868` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x69c868` | **CBRANCH** | `` | `(ram, 0x69c86a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69c868` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x69c868` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x69c868` | **BRANCH** | `` | `(ram, 0x69c868, 1)` | Unconditional jump to target address |
| 7 | `0x69c868` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x69c868` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036e, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x69c868` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x69c868` | **COPY** | `(unique, 0x10000372, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x69c86f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x69c874` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x69c874` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x69c878` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x69c878` | **CBRANCH** | `` | `(ram, 0x69c87a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x69c878` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x69c878` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x7f7ffff...` | Store value to memory address |
| 18 | `0x69c878` | **BRANCH** | `` | `(ram, 0x69c878, 1)` | Unconditional jump to target address |
| 19 | `0x69c878` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x69c878` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x69c878` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x69c878` | **COPY** | `(unique, 0x1000036a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x69c896` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x69c898` | **BRANCH** | `` | `(ram, 0x69c8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x69c8a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x69c8a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x14, 4)` | Direct function call |
| | | | | | |
| 27 | `0x69c8ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x69c8ae` | **CBRANCH** | `` | `(ram, 0x69c93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x69c8b6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 30 | `0x69c8bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x69c8bd` | **CBRANCH** | `` | `(ram, 0x69c93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x69c8c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 33 | `0x69c8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x69c8c8` | **CBRANCH** | `` | `(ram, 0x69c93a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x69c8ca` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x69c8d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x69c8d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 38 | `0x69c8dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x69c8de` | **CBRANCH** | `` | `(ram, 0x69c934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x69c8e2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 41 | `0x69c8e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x69c8e9` | **CBRANCH** | `` | `(ram, 0x69c934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x69c8eb` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x69c8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x69c8eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x69c8ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x69c8f0` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 48 | `0x69c8f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x69c8f3` | **CBRANCH** | `` | `(ram, 0x69c8f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x69c8f5` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x69c8f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x69c8f8` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x69c8f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x69c8f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x69c8f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x69c8fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x69c8fd` | **CBRANCH** | `` | `(ram, 0x69c904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x69c8ff` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x69c8ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x69c902` | **BRANCH** | `` | `(ram, 0x69c907, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x69c904` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x69c904` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x69c907` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 64 | `0x69c907` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x69c909` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 66 | `0x69c909` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 67 | `0x69c90c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 68 | `0x69c90c` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x69c90e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x69c90e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x69c911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x69c911` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x69c911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x69c914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x69c914` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x69c917` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x69c917` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x69c917` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x69c91c` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e3, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x69c920` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007b, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x69c922` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000db, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x69c926` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x69c928` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000ab, 4), (unique, 0x10000097, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x69c92a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x69c92a` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x69c92a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e2, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x69c934` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x69c938` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 89 | `0x69c938` | **CBRANCH** | `` | `(ram, 0x69c8d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x69c93a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x69c93e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 92 | `0x69c93e` | **CBRANCH** | `` | `(ram, 0x69c8a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x69c944` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x69c950` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x69c950` | **COPY** | `(unique, 0x10000107, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x69c956` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x69c959` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x69c95c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x69c95e` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x69c95e` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100002ea, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x69c962` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x69c962` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x69c962` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x69c962` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x69c962` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x69c962` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x69c962` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x69c967` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000010b, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x69c96a` | **CBRANCH** | `` | `(ram, 0x69c975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x69c96a` | **COPY** | `(unique, 0x1000035e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x69c970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x69c970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x69c973` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x69c973` | **COPY** | `(unique, 0x10000362, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x69c975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 116 | `0x69c975` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035e, 4), (unique, 0x10000362, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x69c975` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x69c975` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x69c979` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000010f, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x69c97c` | **CBRANCH** | `` | `(ram, 0x69c989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x69c97c` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x69c982` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x69c984` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 124 | `0x69c984` | **COPY** | `(unique, 0x1000035a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x69c989` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x69c989` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x69c989` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x69c989` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x69c989` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x69c98e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000113, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x69c991` | **CBRANCH** | `` | `(ram, 0x69c99f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 132 | `0x69c991` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x69c997` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x69c997` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x69c99a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 136 | `0x69c99a` | **COPY** | `(unique, 0x10000352, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x69c99f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x69c99f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x69c99f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x69c99f` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x69c99f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x69c9a4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000117, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x69c9a7` | **CBRANCH** | `` | `(ram, 0x69c9b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 144 | `0x69c9a7` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x69c9ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x69c9ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x69c9b0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 148 | `0x69c9b0` | **COPY** | `(unique, 0x1000034a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x69c9b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x69c9b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x69c9b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x69c9b5` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x69c9b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x69c9ba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000011b, 4)` | Floating-point less-than |
| | | | | | |
| 155 | `0x69c9bd` | **CBRANCH** | `` | `(ram, 0x69c9cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 156 | `0x69c9bd` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x69c9c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x69c9c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x69c9c6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 160 | `0x69c9c6` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x69c9cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x69c9cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x69c9cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x69c9cb` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x69c9cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x69c9d0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000011f, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x69c9d3` | **CBRANCH** | `` | `(ram, 0x69c9e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 168 | `0x69c9d3` | **COPY** | `(unique, 0x10000336, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x69c9d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x69c9d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x69c9dc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 172 | `0x69c9dc` | **COPY** | `(unique, 0x1000033a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x69c9e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x69c9e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x69c9e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x69c9e1` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x69c9e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x69c9e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000123, 4)` | Floating-point less-than |
| | | | | | |
| 179 | `0x69c9e9` | **CBRANCH** | `` | `(ram, 0x69c9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 180 | `0x69c9e9` | **COPY** | `(unique, 0x1000032e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x69c9ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x69c9ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x69c9f2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 184 | `0x69c9f2` | **COPY** | `(unique, 0x10000332, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x69c9f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x69c9f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032e, 4), (unique, 0x10000332, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x69c9f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x69c9f7` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x69c9f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x69c9fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000127, 4)` | Floating-point less-than |
| | | | | | |
| 191 | `0x69c9ff` | **CBRANCH** | `` | `(ram, 0x69ca0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 192 | `0x69c9ff` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x69ca05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x69ca05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x69ca08` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 196 | `0x69ca08` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x69ca0d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x69ca0d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000326, 4), (unique, 0x1000032a, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x69ca0d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x69ca0d` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(unique, 0x10000127, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x69ca0e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69ca14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 203 | `0x69ca14` | **CBRANCH** | `` | `(ram, 0x69c962, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x69ca1a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 205 | `0x69ca1e` | **CBRANCH** | `` | `(ram, 0x69ca69, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x69ca20` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 207 | `0x69ca22` | **CBRANCH** | `` | `(ram, 0x69ca69, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x69ca29` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x69ca29` | **INT_MULT** | `(unique, 0x1000031a, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 210 | `0x69ca29` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002fa, 4), (unique, 0x1000031a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x69ca2d` | **PTRSUB** | `(unique, 0x1000030a, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x69ca2d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000030a, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x69ca31` | **COPY** | `(register, 0x8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x69ca36` | **BRANCH** | `` | `(ram, 0x69ca40, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x69ca40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x7f7fffff...` | Store value to memory address |
| 216 | `0x69ca40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x69ca40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x69ca40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x69ca46` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x7f7fffff...` | Store value to memory address |
| | | | | | |
| 220 | `0x69ca4c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x69ca4f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x69ca52` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 223 | `0x69ca52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x69ca53` | **CBRANCH** | `` | `(ram, 0x69ca40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x69ca5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 226 | `0x69ca66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 227 | `0x69ca66` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x69ca69` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 229 | `0x69ca69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x69ca6a` | **CBRANCH** | `` | `(ram, 0x69c950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x69ca76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 232 | `0x69ca7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x69ca7f` | **CBRANCH** | `` | `(ram, 0x69ca8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x69ca83` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 235 | `0x69ca88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x69ca8a` | **CBRANCH** | `` | `(ram, 0x69caba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x69ca8c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x69ca90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x69ca93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 240 | `0x69ca9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x69ca9c` | **CBRANCH** | `` | `(ram, 0x69caa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x69caa0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 243 | `0x69caa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x69caa7` | **CBRANCH** | `` | `(ram, 0x69caba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x69caa9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 246 | `0x69caad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 247 | `0x69caad` | **CBRANCH** | `` | `(ram, 0x69ca90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x69cab9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 249 | `0x69caba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x69caba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x69cac0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x69cac5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 253 | `0x69caca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x69cacc` | **CBRANCH** | `` | `(ram, 0x69cade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x69cad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 256 | `0x69cad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x69cad5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x69cad9` | **CBRANCH** | `` | `(ram, 0x69cade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x69cadb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 260 | `0x69cadb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x69cade` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 262 | `0x69cae2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 263 | `0x69cae2` | **CBRANCH** | `` | `(ram, 0x69cac0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x69caee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |