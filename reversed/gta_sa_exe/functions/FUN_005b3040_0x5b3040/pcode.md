# P-code Listing: `FUN_005b3040`

> **Function:** `FUN_005b3040` | **Entry:** `0x5b3040` | **Total ops:** 139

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
| int[4] | int[4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3048` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5b304b` | **CBRANCH** | `` | `(ram, 0x5b3149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5b305c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x5b305c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4 | `0x5b305c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x5b305c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5b305f` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x5b305f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5b305f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b3062` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x5b3062` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5b3062` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5b3062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5b3066` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 14 | `0x5b3066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5b3066` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5b3069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5b306b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5b306f` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x5b306f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5b306f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x5b306f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5b3076` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5b307e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5b3082` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5b3086` | **CBRANCH** | `` | `(ram, 0x5b30a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b3088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x5b3088` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b3088` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5b3095` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x5b3095` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5b3095` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(ram, 0xb6f118, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x5b3095` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5b30a0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43960000, 4), (unique, 0x10000055, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x5b30a3` | **CBRANCH** | `` | `(ram, 0x5b30ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5b30a5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5b30ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5b30b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5b30b5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5b30bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 40 | `0x5b30bd` | **CBRANCH** | `` | `(ram, 0x5b30d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5b30c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x5b30c0` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x5b30c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x5b30c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 45 | `0x5b30c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b30c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5b30c3` | **CBRANCH** | `` | `(ram, 0x5b30cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5b30c5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5b30c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 50 | `0x5b30c8` | **CBRANCH** | `` | `(ram, 0x5b30c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5b30cc` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5b30d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x5b30d0` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b30d0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5b30d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x5b30d7` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b30d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5b30e3` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 59 | `0x5b30e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5b30e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 61 | `0x5b30e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5b30e6` | **CBRANCH** | `` | `(ram, 0x5b310a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5b30e8` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 64 | `0x5b30e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5b30e8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 66 | `0x5b30e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x5b30e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5b30ef` | **CBRANCH** | `` | `(ram, 0x5b30f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5b30f1` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Bitwise OR |
| 70 | `0x5b30f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5b30f5` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x5b30f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5b30f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5b30f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5b30f8` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x5b30f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5b30f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 78 | `0x5b30f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5b30fb` | **CBRANCH** | `` | `(ram, 0x5b311b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5b30fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5b30ff` | **CBRANCH** | `` | `(ram, 0x5b311b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5b3105` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 83 | `0x5b3108` | **BRANCH** | `` | `(ram, 0x5b3117, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x5b310a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 85 | `0x5b310a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5b310a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 87 | `0x5b310a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x5b310a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5b310e` | **CBRANCH** | `` | `(ram, 0x5b311b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5b3114` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x5b3117` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x5b3117` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5b311b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x5b311f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x5b3121` | **CBRANCH** | `` | `(ram, 0x5b3145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5b3131` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b0, 4), (const, 0x14, 4)` | Integer multiplication |
| 97 | `0x5b3131` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(ram, 0xbc40ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x5b3131` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5b3134` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5b3139` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b3139` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 102 | `0x5b3139` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x5b313d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5b313d` | **CBRANCH** | `` | `(ram, 0x5b313f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5b313d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x5b313d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x5b313d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 108 | `0x5b313d` | **BRANCH** | `` | `(ram, 0x5b313d, 1)` | Unconditional jump to target address |
| 109 | `0x5b313d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5b313d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5b313d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b313d` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b313d` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b313d` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b313d` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b313d` | **INDIRECT** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b313d` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5b313d` | **INDIRECT** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b313d` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5b313d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5b313d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5b313d` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 123 | `0x5b313d` | **COPY** | `(unique, 0x1000009c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5b313f` | **INT_ADD** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 125 | `0x5b3149` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b3149` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5b3149` | **MULTIEQUAL** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4), (ram, 0xbc40ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5b3149` | **MULTIEQUAL** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4), (ram, 0xbc40b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x5b314c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x5b314c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 131 | `0x5b314c` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5b314c` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 133 | `0x5b314c` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 134 | `0x5b314c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 135 | `0x5b314c` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 136 | `0x5b314c` | **COPY** | `(ram, 0xbc40ac, 4)` | `(ram, 0xbc40ac, 4)` | Direct copy/assignment of a value |
| 137 | `0x5b314c` | **COPY** | `(ram, 0xbc40b0, 4)` | `(ram, 0xbc40b0, 4)` | Direct copy/assignment of a value |
| 138 | `0x5b314c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |