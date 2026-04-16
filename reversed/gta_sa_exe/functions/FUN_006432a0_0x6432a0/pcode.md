# P-code Listing: `FUN_006432a0`

> **Function:** `FUN_006432a0` | **Entry:** `0x6432a0` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6432a8` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1 | `0x6432a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6432a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6432ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6432b0` | **CBRANCH** | `` | `(ram, 0x6432bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6432b2` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x6432b8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x6432bb` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x6432bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6432bb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6432bb` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 11 | `0x6432bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6432bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x6432bf` | **PTRSUB** | `(unique, 0x100001b3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6432bf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6432c6` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x6432c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6432c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6432c9` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x6432c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6432c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6432d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6432d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6432d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x6432d5` | **CBRANCH** | `` | `(ram, 0x6432dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6432d7` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x6432d7` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 27 | `0x6432d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6432da` | **BRANCH** | `` | `(ram, 0x6432df, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x6432dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6432df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x6432df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x6432e2` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 33 | `0x6432e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6432e2` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 35 | `0x6432e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6432e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6432e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6432ed` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 39 | `0x6432ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6432ed` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x6432ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6432f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6432f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6432f4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6432f8` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x6432f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6432f8` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x6432f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6432fd` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x643301` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x643303` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x643307` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x643309` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000048, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x643315` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 55 | `0x643315` | **CBRANCH** | `` | `(ram, 0x6433b9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x643320` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x643320` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x643320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 59 | `0x643320` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x643320` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x643323` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x643325` | **CBRANCH** | `` | `(ram, 0x6433b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x64332b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x64332d` | **CBRANCH** | `` | `(ram, 0x6433b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x643333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x643333` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x643336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x643338` | **CBRANCH** | `` | `(ram, 0x64333f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x64333a` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000217, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x64333a` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 71 | `0x64333a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x64333d` | **BRANCH** | `` | `(ram, 0x643342, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x64333f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x643342` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 75 | `0x643342` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x643344` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 77 | `0x643344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x643344` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 79 | `0x643344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x643347` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x643347` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x64334a` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 83 | `0x64334a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x64334a` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x64334a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x64334d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x64334d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x643350` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000227, 4), (const, 0x22, 4)` | Integer addition |
| 89 | `0x643350` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x643350` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x643350` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 92 | `0x643350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x643354` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 94 | `0x643354` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x643354` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 96 | `0x643354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x643357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 98 | `0x643357` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x643357` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x64335e` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x64335e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x64335e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x643361` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 104 | `0x643361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x643361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x64336a` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x64336e` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000128, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x643370` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000f8, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x643374` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x643376` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000f0, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x64337c` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x643380` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000dc, 4)` | Test whether floating-point value is NaN |
| 113 | `0x643380` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100000d0, 4)` | Test whether floating-point value is NaN |
| 114 | `0x643380` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 115 | `0x643380` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000dc, 4), (unique, 0x100000d0, 4)` | Floating-point less-than |
| 116 | `0x643380` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000dc, 4), (unique, 0x100000d0, 4)` | Floating-point equality comparison |
| 117 | `0x643380` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001a8, 2), (const, 0x8, 4)` | Left bit shift |
| 118 | `0x643380` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x643380` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 120 | `0x643380` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 121 | `0x643380` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x643380` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 123 | `0x643380` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 124 | `0x643380` | **INT_ZEXT** | `(unique, 0x100001a8, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x643384` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x643384` | **PIECE** | `(unique, 0x1000023f, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 127 | `0x643384` | **INT_RIGHT** | `(unique, 0x100001e3, 4)` | `(unique, 0x1000023b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x643384` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 129 | `0x643384` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x643388` | **INT_EQUAL** | `(unique, 0x10000193, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x64338d` | **CBRANCH** | `` | `(ram, 0x6433b0, 1), (unique, 0x100001b0, 1)` | Conditional branch based on boolean condition |
| 132 | `0x64338d` | **BOOL_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001b1, 1), (unique, 0x10000193, 1)` | Boolean AND |
| 133 | `0x64338d` | **BOOL_NEGATE** | `(unique, 0x100001b1, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 134 | `0x643393` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x64339d` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000014c, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x64339f` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x6433a5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000160, 4)` | Test whether floating-point value is NaN |
| 138 | `0x6433a5` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000038, 4)` | Test whether floating-point value is NaN |
| 139 | `0x6433a5` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 140 | `0x6433a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000160, 4), (unique, 0x10000038, 4)` | Floating-point less-than |
| 141 | `0x6433a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000160, 4), (unique, 0x10000038, 4)` | Floating-point equality comparison |
| 142 | `0x6433a5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001aa, 2), (const, 0x8, 4)` | Left bit shift |
| 143 | `0x6433a5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x6433a5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 145 | `0x6433a5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 146 | `0x6433a5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6433a5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 148 | `0x6433a5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 149 | `0x6433a5` | **INT_ZEXT** | `(unique, 0x100001aa, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x6433a7` | **PIECE** | `(unique, 0x10000243, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 151 | `0x6433a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6433ab` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x100001a6, 1), (unique, 0x1000019f, 1)` | Boolean AND |
| 153 | `0x6433ab` | **INT_EQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 154 | `0x6433ab` | **BOOL_NEGATE** | `(unique, 0x100001a6, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 155 | `0x6433ae` | **CBRANCH** | `` | `(ram, 0x6433c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6433b0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x6433b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x6433b3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 159 | `0x6433b3` | **CBRANCH** | `` | `(ram, 0x643320, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6433b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x6433bc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000024b, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 162 | `0x6433bc` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6433c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 164 | `0x6433c8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100001e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 165 | `0x6433c8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 166 | `0x6433c8` | **INT_RIGHT** | `(unique, 0x100001e7, 4)` | `(unique, 0x10000247, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x6433c8` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6433ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |