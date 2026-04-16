# P-code Listing: `FUN_0066e150`

> **Function:** `FUN_0066e150` | **Entry:** `0x66e150` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00669340` | `0x669340` | — | [method.md](../FUN_00669340_0x669340/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00669420` | `0x669420` | — | [method.md](../FUN_00669420_0x669420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66e157` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x66e157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66e157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66e15a` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x66e15a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x66e15a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x66e15d` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 7 | `0x66e15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 8 | `0x66e15d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x66e160` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x66e160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x66e160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x66e163` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x66e169` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 14 | `0x66e169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 15 | `0x66e169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x66e16c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 17 | `0x66e16c` | **CBRANCH** | `` | `(ram, 0x66e2dc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x66e172` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x66e172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x66e172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x66e175` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 22 | `0x66e175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x66e175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x66e178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x66e17c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x66e17c` | **CBRANCH** | `` | `(ram, 0x66e181, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x66e17e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 28 | `0x66e181` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 29 | `0x66e181` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x66e183` | **CBRANCH** | `` | `(ram, 0x66e191, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x66e185` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x66e18e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x66e198` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x66e1a2` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x66e1a5` | **CALL** | `(unique, 0x10000187, 4)` | `(ram, 0x669340, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 36 | `0x66e1a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x66e1aa` | **LOAD** | `(unique, 0x1000018b, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x66e1aa` | **INT_MULT** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 39 | `0x66e1aa` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x66e1aa` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000147, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 41 | `0x66e1aa` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x66e1ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x66e1ae` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x66e1b8` | **LOAD** | `(unique, 0x1000018f, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x66e1b8` | **INT_MULT** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 46 | `0x66e1b8` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (const, 0x2, 4)` | Integer addition |
| 47 | `0x66e1b8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000153, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 48 | `0x66e1b8` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x66e1bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x66e1bc` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x66e1bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x66e1ee` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 53 | `0x66e1f3` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 54 | `0x66e1f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x66e1f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x66e1f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x66e1fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x66e1fe` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x66e1fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x66e202` | **CALL** | `(unique, 0x1000019b, 4)` | `(ram, 0x669420, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 61 | `0x66e202` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x66e207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x66e207` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x66e20a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x66e20a` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x66e20a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x66e211` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x66e213` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x66e213` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x66e225` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 71 | `0x66e22f` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x66e238` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000044, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x66e23c` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000104, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x66e246` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x66e248` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f34fdf4, 4), (unique, 0x100000b0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 76 | `0x66e253` | **CBRANCH** | `` | `(ram, 0x66e2d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x66e255` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x66e25b` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x3f15f880, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x66e261` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000bc, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x66e267` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000c0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 81 | `0x66e272` | **CBRANCH** | `` | `(ram, 0x66e27e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x66e276` | **COPY** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x66e27c` | **BRANCH** | `` | `(ram, 0x66e293, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x66e286` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000c0, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x66e289` | **CBRANCH** | `` | `(ram, 0x66e293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x66e28d` | **COPY** | `(unique, 0x100000d8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x66e293` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x66e293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x66e293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 90 | `0x66e293` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x66e293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x66e297` | **CBRANCH** | `` | `(ram, 0x66e2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x66e299` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c4, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x66e2a4` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 95 | `0x66e2a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40a0000...` | Store value to memory address |
| 96 | `0x66e2a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x66e2a7` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x66e2a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40a0000...` | Store value to memory address |
| 99 | `0x66e2a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x66e2aa` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 101 | `0x66e2aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x66e2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x66e2ad` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 104 | `0x66e2ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x66e2ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x66e2b0` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x66e2b3` | **BRANCH** | `` | `(ram, 0x66e2d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x66e2b5` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x66e2c0` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 110 | `0x66e2c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 111 | `0x66e2c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x66e2c3` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x66e2c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 114 | `0x66e2c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x66e2c6` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 116 | `0x66e2c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x66e2c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x66e2c9` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 119 | `0x66e2c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 120 | `0x66e2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x66e2cc` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 122 | `0x66e2cf` | **BRANCH** | `` | `(ram, 0x66e2d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x66e2d1` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 124 | `0x66e2d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x66e2d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x66e2d6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x66e2d9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 128 | `0x66e2d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 129 | `0x66e2d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x66e2d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x66e2dc` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 132 | `0x66e2dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x66e2dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x66e2df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x66e2df` | **INT_AND** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x66e2e2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x66e2e6` | **CBRANCH** | `` | `(ram, 0x66e30c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x66e2e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x66e2ed` | **CBRANCH** | `` | `(ram, 0x66e2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x66e2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x66e2f4` | **CBRANCH** | `` | `(ram, 0x66e30c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x66e2f6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x66e2f9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 144 | `0x66e2fc` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 145 | `0x66e2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 146 | `0x66e2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x66e300` | **COPY** | `(register, 0x0, 4)` | `(const, 0x39e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x66e309` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 149 | `0x66e30c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff9f, 4)` | Bitwise AND |
| | | | | | |
| 150 | `0x66e30f` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 151 | `0x66e30f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 152 | `0x66e30f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x66e317` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |